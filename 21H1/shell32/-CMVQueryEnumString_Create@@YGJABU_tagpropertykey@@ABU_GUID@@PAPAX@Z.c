/*
 * XREFs of ?CMVQueryEnumString_Create@@YGJABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69B38F98
 * Callers:
 *     ?CreateInstance@CMVQueryEnumFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B39140 (-CreateInstance@CMVQueryEnumFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$CEnumAny@UIEnumMCString@@UtagMCSTRING@@@@UAGKXZ @ 0x698C7140 (-Release@-$CEnumAny@UIEnumMCString@@UtagMCSTRING@@@@UAGKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CMVQueryEnumString@@QAE@ABU_tagpropertykey@@@Z @ 0x69B38954 (--0CMVQueryEnumString@@QAE@ABU_tagpropertykey@@@Z.c)
 */

HRESULT __userpurge CMVQueryEnumString_Create@<eax>(
        IID *a1@<edx>,
        const struct _tagpropertykey *a2@<ecx>,
        struct _tagpropertykey *ppv,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v6; // edi
  HANDLE ProcessHeap; // eax
  CMVQueryEnumString *v8; // eax
  CMVQueryEnumString *v9; // eax
  CMVQueryEnumString *v10; // esi
  void *v12; // ecx
  SIZE_T v13; // [esp-4h] [ebp-24h]
  _BYTE v14[16]; // [esp+Ch] [ebp-14h] BYREF
  IID *riid; // [esp+1Ch] [ebp-4h]

  LODWORD(v13) = 44;
  ppv->fmtid.Data1 = 0;
  riid = a1;
  v6 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v8 = (CMVQueryEnumString *)HeapAlloc(ProcessHeap, 8u, v13);
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v14);
    _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v9 = CMVQueryEnumString::CMVQueryEnumString(v8, a2);
  v10 = v9;
  if ( v9 )
  {
    v6 = QISearch(v9, &stru_6981D7C0, riid, (void **)ppv);
    CEnumAny<IEnumMCString,tagMCSTRING>::Release(v10);
  }
  return v6;
}
