/*
 * XREFs of ?_FindSpecialAlias@CChangeNotify@@AAEPAVCAnyAlias@@HH@Z @ 0x69AB491C
 * Callers:
 *     ?UpdateSpecialAlias@CChangeNotify@@QAEXH@Z @ 0x69AB45E7 (-UpdateSpecialAlias@CChangeNotify@@QAEXH@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ @ 0x699365AD (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ.c)
 */

struct CAnyAlias *__thiscall CChangeNotify::_FindSpecialAlias(CChangeNotify *this, int a2, int a3)
{
  struct CAnyAlias *result; // eax
  int *v4; // [esp+8h] [ebp-8h] BYREF
  int v5; // [esp+Ch] [ebp-4h]

  v5 = 0;
  v4 = (int *)((char *)this + 40);
  while ( CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v4) )
  {
    if ( v5 )
      result = (struct CAnyAlias *)(v5 + 4);
    else
      result = 0;
    if ( result && *((_DWORD *)result + 18) && a2 == *((_DWORD *)result + 19) && a3 == *((_DWORD *)result + 20) )
      return result;
  }
  return 0;
}
