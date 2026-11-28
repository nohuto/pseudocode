/*
 * XREFs of ?CMVQueryEnumFactory_Create@@YGJABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69B38F1D
 * Callers:
 *     ?_GetEnumFactory@CMVPEditControl@@AAEJPAPAUIClassFactory@@@Z @ 0x69B3BC18 (-_GetEnumFactory@CMVPEditControl@@AAEJPAPAUIClassFactory@@@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?QueryInterface@CMVQueryEnumFactory@@UAGJABU_GUID@@PAPAX@Z @ 0x69B3A650 (-QueryInterface@CMVQueryEnumFactory@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CMVQueryEnumFactory@@UAGKXZ @ 0x69B3A7E0 (-Release@CMVQueryEnumFactory@@UAGKXZ.c)
 */

int __userpurge CMVQueryEnumFactory_Create@<eax>(
        const void *a1@<ecx>,
        struct _tagpropertykey *a2,
        const struct _GUID *a3,
        void **a4)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v6; // eax
  CMVQueryEnumFactory *v7; // ebx
  int Interface; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-20h]
  _BYTE v12[16]; // [esp+Ch] [ebp-10h] BYREF

  a2->fmtid.Data1 = 0;
  LODWORD(v11) = 32;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, v11);
  v7 = (CMVQueryEnumFactory *)v6;
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v6 = &CMVQueryEnumFactory::`vftable';
  v6[1] = 1;
  qmemcpy(v6 + 2, a1, 0x14u);
  v6[7] = 0;
  Interface = CMVQueryEnumFactory::QueryInterface(
                (CMVQueryEnumFactory *)v6,
                &_GUID_00000001_0000_0000_c000_000000000046,
                (void **)a2);
  CMVQueryEnumFactory::Release(v7);
  return Interface;
}
