/*
 * XREFs of _COpenWithMenu_CreateInstance@12 @ 0x69960510
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@COpenWithMenu@@EAGKXZ @ 0x69960590 (-Release@COpenWithMenu@@EAGKXZ.c)
 *     ??0COpenWithMenu@@IAE@XZ @ 0x699605B8 (--0COpenWithMenu@@IAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall COpenWithMenu_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // esi
  HANDLE ProcessHeap; // eax
  COpenWithMenu *v5; // eax
  COpenWithMenu *v6; // eax
  COpenWithMenu *v7; // ebx
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  v3 = -2147221232;
  *ppv = 0;
  if ( !a1 )
  {
    LODWORD(v10) = 60;
    v3 = -2147024882;
    ProcessHeap = GetProcessHeap();
    v5 = (COpenWithMenu *)HeapAlloc(ProcessHeap, 8u, v10);
    if ( !v5 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
      _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v6 = COpenWithMenu::COpenWithMenu(v5);
    v7 = v6;
    if ( v6 )
    {
      v3 = QISearch(v6, &stru_6980B7F0, riid, ppv);
      COpenWithMenu::Release(v7);
    }
  }
  return v3;
}
