/*
 * XREFs of ?GetSecondaryKey@CGameEntry@@UAGJKPAKPAPBG0@Z @ 0x100E7D50
 * Callers:
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEntry@KnownGameList@@@Z @ 0x100E72C0 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEnt.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall CGameEntry::GetSecondaryKey(
        CGameEntry *this,
        unsigned int a2,
        unsigned int *a3,
        const unsigned __int16 **a4,
        unsigned int *a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // edx
  int v9; // esi
  unsigned int v10; // [esp+0h] [ebp-Ch]
  const char *v11; // [esp+4h] [ebp-8h]
  int v12; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  if ( !a4 )
  {
    v8 = 1242;
LABEL_9:
    v9 = -2147467261;
    goto LABEL_11;
  }
  if ( !a5 )
  {
    v8 = 1243;
    goto LABEL_9;
  }
  if ( !a3 )
  {
    v8 = 1244;
    goto LABEL_9;
  }
  if ( a2 >= *((unsigned __int16 *)this + 17) )
  {
    v9 = -2147483637;
    v8 = 1245;
  }
  else
  {
    v5 = *((_DWORD *)this + 10);
    v6 = 12 * a2;
    if ( *(_DWORD *)(v5 + 12 * a2 + 8) )
    {
      *a3 = *(_DWORD *)(v5 + 12 * a2);
      *a5 = *(_DWORD *)(*((_DWORD *)this + 10) + v6 + 4) >> 1;
      *a4 = *(const unsigned __int16 **)(*((_DWORD *)this + 10) + v6 + 8);
      return 0;
    }
    v9 = -2147418113;
    v8 = 1246;
  }
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    v8,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (void *)v9,
    v10,
    v11,
    v12);
  return v9;
}
