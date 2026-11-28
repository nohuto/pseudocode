/*
 * XREFs of _CListViewHost_CreateInstance@16 @ 0x6994BABF
 * Callers:
 *     ?_OnCreate@CDefView@@AAEJPAUHWND__@@@Z @ 0x69950FD1 (-_OnCreate@CDefView@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CListViewHost@@UAGKXZ @ 0x6994BB50 (-Release@CListViewHost@@UAGKXZ.c)
 *     ?Init@CListViewHost@@QAEJPAUIShellFolder2@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6994BB6F (-Init@CListViewHost@@QAEJPAUIShellFolder2@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CListViewHost@@QAE@XZ @ 0x6994BDD4 (--0CListViewHost@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __fastcall CListViewHost_CreateInstance(
        struct IShellFolder2 *a1,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        void **ppv)
{
  HRESULT v4; // edi
  HANDLE ProcessHeap; // eax
  CListViewHost *v6; // eax
  CListViewHost *v7; // eax
  CListViewHost *v8; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-24h]
  _BYTE v12[12]; // [esp+Ch] [ebp-14h] BYREF
  struct IShellFolder2 *v13; // [esp+18h] [ebp-8h]
  struct _ITEMIDLIST_ABSOLUTE *v14; // [esp+1Ch] [ebp-4h]

  LODWORD(v11) = 680;
  *ppv = 0;
  v4 = -2147024809;
  v14 = a2;
  v13 = a1;
  ProcessHeap = GetProcessHeap();
  v6 = (CListViewHost *)HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v7 = CListViewHost::CListViewHost(v6);
  v8 = v7;
  if ( v7 )
  {
    v4 = CListViewHost::Init(v7, v13, v14);
    if ( v4 >= 0 )
      v4 = QISearch(v8, &stru_6980AEC8, &_GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1, ppv);
    CListViewHost::Release(v8);
  }
  return v4;
}
