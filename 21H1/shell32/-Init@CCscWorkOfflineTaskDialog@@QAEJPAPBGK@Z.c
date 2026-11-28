/*
 * XREFs of ?Init@CCscWorkOfflineTaskDialog@@QAEJPAPBGK@Z @ 0x69C0F4B6
 * Callers:
 *     ?CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z @ 0x69C0F0C5 (-CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CCscWorkOfflineTaskDialog::Init(
        CCscWorkOfflineTaskDialog *this,
        const unsigned __int16 **a2,
        unsigned int a3)
{
  LPVOID v4; // eax
  int result; // eax
  unsigned int v6; // esi
  _DWORD *v7; // edx
  const unsigned __int16 *v8; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  SIZE_T v11; // [esp-4h] [ebp-18h]
  const unsigned __int16 *v12; // [esp+Ch] [ebp-8h]

  LODWORD(v10) = 4 * a3;
  v4 = CoTaskMemAlloc(v10);
  *((_DWORD *)this + 67) = v4;
  if ( v4 )
  {
    result = 0;
    v6 = 0;
    do
    {
      if ( v6 >= a3 )
        break;
      LODWORD(v11) = 8;
      *(_DWORD *)(*((_DWORD *)this + 67) + 4 * v6) = CoTaskMemAlloc(v11);
      v7 = *(_DWORD **)(*((_DWORD *)this + 67) + 4 * v6);
      if ( v7 )
      {
        v8 = a2[v6];
        v12 = v8 + 1;
        while ( *v8++ )
          ;
        result = _AllocStringWorker<CTLocalAllocPolicy>((unsigned __int16 *)a2[v6], v8 - v12, 1, v7);
        *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 67) + 4 * v6) + 4) = 0;
      }
      else
      {
        result = -2147024882;
      }
      ++v6;
    }
    while ( result >= 0 );
  }
  else
  {
    result = -2147024882;
    v6 = 0;
  }
  *((_DWORD *)this + 68) = v6;
  return result;
}
