/*
 * XREFs of ?CreateImageFromFile@CImageFactory@@UAGJPBGPAPAUIShellImageData@@@Z @ 0x698A5D90
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CImageData@@UAGKXZ @ 0x698A5F80 (-Release@CImageData@@UAGKXZ.c)
 *     ??0CImageData@@QAE@XZ @ 0x698A61AF (--0CImageData@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CImageFactory::CreateImageFromFile(
        CImageFactory *this,
        const unsigned __int16 *a2,
        struct IShellImageData **a3)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  void *v5; // eax
  CImageData *v6; // ebx
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-3Ch]
  _BYTE v10[12]; // [esp+10h] [ebp-28h] BYREF
  void **v11; // [esp+1Ch] [ebp-1Ch]
  unsigned int v12; // [esp+20h] [ebp-18h]
  void *ppv[5]; // [esp+24h] [ebp-14h] BYREF

  v3 = -2147024882;
  v12 = (unsigned int)a2;
  LODWORD(v9) = 136;
  v11 = (void **)a3;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  ppv[0] = v5;
  ppv[4] = (void *)-1;
  v6 = CImageData::CImageData((CImageData *)v5);
  if ( v6 )
  {
    v3 = QISearch(v6, &pqit, &_GUID_0000010b_0000_0000_c000_000000000046, ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD))(*(_DWORD *)ppv[0] + 20))(
             *(_DWORD *)(*(_DWORD *)ppv[0] + 20),
             ppv[0],
             v12,
             0);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv[0] + 8))(*(_DWORD *)(*(_DWORD *)ppv[0] + 8), ppv[0]);
      if ( v3 >= 0 )
        v3 = QISearch(v6, &pqit, &_GUID_bfdeec12_8040_4403_a5ea_9e07dafcf530, v11);
    }
    CImageData::Release(v6);
  }
  return v3;
}
