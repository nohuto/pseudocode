/*
 * XREFs of ?Init@CCscWorkOnlineErrorTaskDialog@@QAEJPAPBGK@Z @ 0x69C0F562
 * Callers:
 *     ?CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z @ 0x69C0F2A6 (-CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CCscWorkOnlineErrorTaskDialog::Init(
        CCscWorkOnlineErrorTaskDialog *this,
        const unsigned __int16 **a2,
        unsigned int a3)
{
  LPVOID v4; // eax
  int result; // eax
  unsigned int v6; // esi
  const unsigned __int16 *v7; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  unsigned __int16 *v10; // [esp+Ch] [ebp-Ch]
  const unsigned __int16 *v11; // [esp+10h] [ebp-8h]

  LODWORD(v9) = 4 * a3;
  v4 = CoTaskMemAlloc(v9);
  *((_DWORD *)this + 26) = v4;
  if ( v4 )
  {
    result = 0;
    v6 = 0;
    do
    {
      if ( v6 >= a3 )
        break;
      v7 = a2[v6];
      v10 = (unsigned __int16 *)v7;
      v11 = v7 + 1;
      while ( *v7++ )
        ;
      result = _AllocStringWorker<CTLocalAllocPolicy>(v10, v7 - v11, 1, (_DWORD *)(4 * v6++ + *((_DWORD *)this + 26)));
    }
    while ( result >= 0 );
  }
  else
  {
    result = -2147024882;
    v6 = 0;
  }
  *((_DWORD *)this + 27) = v6;
  return result;
}
