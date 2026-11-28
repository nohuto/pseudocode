/*
 * XREFs of ?CProviderDelay_CreateInstance@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BF1BFA
 * Callers:
 *     ?OnInnerElementDestroyed@CXElementModuleInner@@UAGJXZ @ 0x69BF2090 (-OnInnerElementDestroyed@CXElementModuleInner@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CProviderDelay@@QAE@PAUIUnknown@@@Z @ 0x69BF1AFF (--0CProviderDelay@@QAE@PAUIUnknown@@@Z.c)
 *     ?Release@CProviderDelay@@UAGKXZ @ 0x69BF2400 (-Release@CProviderDelay@@UAGKXZ.c)
 */

HRESULT __userpurge CProviderDelay_CreateInstance@<eax>(
        struct IUnknown *a1@<ecx>,
        struct IUnknown *ppv,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v5; // edi
  HANDLE ProcessHeap; // eax
  void *v7; // eax
  CProviderDelay *v8; // eax
  CProviderDelay *v9; // esi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-30h]
  _BYTE v13[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v15; // [esp+28h] [ebp-4h]

  v5 = -2147024882;
  LODWORD(v12) = 12;
  ppv->__vftable = 0;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v7;
  v15 = 0;
  v8 = CProviderDelay::CProviderDelay((CProviderDelay *)v7, a1);
  v9 = v8;
  if ( v8 )
  {
    v5 = QISearch(
           v8,
           &`CProviderDelay::QueryInterface'::`2'::qit,
           &_GUID_86d6986d_b7e8_4246_b823_14bee2c4232a,
           (void **)&ppv->__vftable);
    CProviderDelay::Release(v9);
  }
  return v5;
}
