/*
 * XREFs of ?CreateIShellImageData@CImageFactory@@UAGJPAPAUIShellImageData@@@Z @ 0x69AF6110
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CImageData@@UAGKXZ @ 0x698A5F80 (-Release@CImageData@@UAGKXZ.c)
 *     ??0CImageData@@QAE@XZ @ 0x698A61AF (--0CImageData@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CImageFactory::CreateIShellImageData(CImageFactory *this, struct IShellImageData **ppv)
{
  HRESULT v2; // edi
  HANDLE ProcessHeap; // eax
  void *v4; // eax
  CImageData *v5; // eax
  CImageData *v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-30h]
  _BYTE v10[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v12; // [esp+28h] [ebp-4h]

  v2 = -2147024882;
  LODWORD(v9) = 136;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v4;
  v12 = 0;
  v5 = CImageData::CImageData((CImageData *)v4);
  v6 = v5;
  if ( v5 )
  {
    v2 = QISearch(v5, &pqit, &_GUID_bfdeec12_8040_4403_a5ea_9e07dafcf530, (void **)ppv);
    CImageData::Release(v6);
  }
  return v2;
}
