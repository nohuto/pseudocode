/*
 * XREFs of ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x18003A36C
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800073D0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x18003A180 (AppXGetPackageCapabilities.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180009D78 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x18003A4D0 (-CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z.c)
 *     ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z @ 0x18003A5B4 (-GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003A620 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

__int64 __fastcall ReservedForLocalUse::ReallocateCapabilityArray(
        ReservedForLocalUse *this,
        struct _SID_AND_ATTRIBUTES **a2,
        void **a3,
        ReservedForLocalUse *a4,
        void **a5,
        ReservedForLocalUse *a6,
        void **a7)
{
  __int64 v8; // r14
  unsigned int TargetLength; // eax
  __int64 v11; // r15
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  unsigned int v14; // eax
  __int64 v15; // rbp
  unsigned int v16; // r8d
  unsigned int v17; // esi
  unsigned int v18; // ebx
  int v19; // eax
  int v20; // edi
  size_t v21; // r8
  unsigned __int8 **v22; // rbx
  unsigned __int8 **v23; // rcx
  int v25; // [rsp+20h] [rbp-48h]
  unsigned __int8 *v26; // [rsp+28h] [rbp-40h]
  unsigned __int8 *v27; // [rsp+28h] [rbp-40h]
  unsigned __int8 *v28; // [rsp+28h] [rbp-40h]
  unsigned int v29; // [rsp+30h] [rbp-38h]
  unsigned int v30; // [rsp+30h] [rbp-38h]
  unsigned int v31; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  PVOID P; // [rsp+70h] [rbp+8h] BYREF
  ReservedForLocalUse *v34; // [rsp+78h] [rbp+10h]
  ReservedForLocalUse *v35; // [rsp+88h] [rbp+20h]

  v35 = a4;
  v34 = (ReservedForLocalUse *)a2;
  *(_QWORD *)this = 0LL;
  P = 0LL;
  v8 = (unsigned int)a3;
  TargetLength = ReservedForLocalUse::GetTargetLength(
                   (ReservedForLocalUse *)a2,
                   (void **)(unsigned int)a3,
                   (unsigned int)a3);
  v11 = (unsigned int)a5;
  v12 = TargetLength;
  v14 = ReservedForLocalUse::GetTargetLength(a4, (void **)(unsigned int)a5, v13);
  v15 = (unsigned int)a7;
  v18 = v14 + v12 + ReservedForLocalUse::GetTargetLength(a6, (void **)(unsigned int)a7, v16) + 8 * (v15 + v8 + v11);
  v17 = v18;
  v19 = Common::GlobalHeap::Alloc(v18, &P);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A7,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v19,
      v25);
    v22 = (unsigned __int8 **)P;
  }
  else
  {
    v21 = v18;
    v22 = (unsigned __int8 **)P;
    memset_0(P, 0, v21);
    LODWORD(v26) = v17;
    P = (PVOID)(((unsigned __int64)&v22[2 * v15] + 16 * v11 + 16 * v8 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    v20 = ReservedForLocalUse::CopyToLocalTarget(v34, 0LL, v8, (unsigned int)&P, v22, v26, v29);
    if ( v20 >= 0 )
    {
      LODWORD(v27) = v17;
      v20 = ReservedForLocalUse::CopyToLocalTarget(v35, (void **)(unsigned int)v8, v11, (unsigned int)&P, v22, v27, v30);
      if ( v20 >= 0 )
      {
        LODWORD(v28) = v17;
        v20 = ReservedForLocalUse::CopyToLocalTarget(
                a6,
                (void **)(unsigned int)(v8 + v11),
                v15,
                (unsigned int)&P,
                v22,
                v28,
                v31);
        if ( v20 >= 0 )
        {
          v23 = v22;
          v22 = 0LL;
          *(_QWORD *)this = v23;
        }
      }
    }
  }
  Common::GlobalHeap::Free(v22);
  return (unsigned int)v20;
}
