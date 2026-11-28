/*
 * XREFs of GetCurrentPackageInfo3 @ 0x1800104A0
 * Callers:
 *     GetCurrentPackageInfo @ 0x180010410 (GetCurrentPackageInfo.c)
 *     GetCurrentPackageInfo2 @ 0x18007F1F0 (GetCurrentPackageInfo2.c)
 * Callees:
 *     ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x1800068E0 (-GetPackageAliases@@YAJIPEAIPEAX0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_c4597b04544215135c0b06c9f79377aa_::operator() @ 0x180096824 (_lambda_c4597b04544215135c0b06c9f79377aa_--operator().c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wil@@QEAA_NXZ @ 0x180097478 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wi.c)
 *     ??1AutoRtlReaderLock@Common@@QEAA@XZ @ 0x180106928 (--1AutoRtlReaderLock@Common@@QEAA@XZ.c)
 */

__int64 __fastcall GetCurrentPackageInfo3(unsigned int a1, int a2, unsigned int *a3, void *a4, unsigned int *a5)
{
  unsigned int PackageAliases; // ebx
  unsigned int *v7; // rsi
  unsigned int v8; // ecx
  int v9; // edi
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  bool v14; // cf
  int v16; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v17; // [rsp+24h] [rbp-5Ch] BYREF
  unsigned int v18; // [rsp+28h] [rbp-58h] BYREF
  int v19; // [rsp+2Ch] [rbp-54h] BYREF
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  _RTL_SRWLOCK *v21; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v22[8]; // [rsp+40h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  unsigned int v24; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int *v25; // [rsp+B0h] [rbp+30h] BYREF
  void *v26; // [rsp+B8h] [rbp+38h] BYREF

  v26 = a4;
  v25 = a3;
  v24 = a1;
  PackageAliases = 0;
  if ( a3 && (!*a3 || a4) )
  {
    v7 = a5;
    if ( a5 || !a4 || a2 == 16 )
    {
      v21 = &ARI::Globals::packageInfoLock;
      RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
      if ( ARI::Globals::ppg )
      {
        if ( a2 < 0 )
          goto LABEL_35;
        if ( a2 > 2 )
        {
          if ( a2 != 16 )
          {
            if ( a2 == 17 )
            {
              PackageAliases = GetPackageAliases(v24, v25, v26, v7);
LABEL_36:
              Common::AutoRtlReaderLock::~AutoRtlReaderLock((Common::AutoRtlReaderLock *)&v21);
              return PackageAliases;
            }
LABEL_35:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x17D,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
              (const char *)0x80070057LL,
              v16);
            PackageAliases = -2147024809;
            goto LABEL_36;
          }
          v8 = *v25;
          *v25 = 4;
          if ( v7 )
            *v7 = 0;
          if ( v8 >= 4 )
          {
            *(_DWORD *)v26 = ARI::Globals::generationId;
            goto LABEL_36;
          }
          goto LABEL_16;
        }
        v19 = a2;
        if ( ARI::Globals::ppgStatic )
          v10 = *((_QWORD *)ARI::Globals::ppgStatic + 13);
        else
          v10 = 0LL;
        v20 = v10;
        v22[0] = &v24;
        v17 = 0;
        v22[1] = &v20;
        v18 = 0;
        v22[2] = &v19;
        v22[3] = &v18;
        v22[4] = &v25;
        v22[5] = &v26;
        v22[6] = &v17;
        v22[7] = &v16;
        LOBYTE(v16) = 0;
        v11 = lambda_c4597b04544215135c0b06c9f79377aa_::operator()(v22, 0LL);
        v9 = v11;
        if ( v11 < 0 )
        {
          v12 = 342LL;
          goto LABEL_32;
        }
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MRTDynamicPackageFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MRTDynamicPackageFix>::GetImpl'::`2'::impl)
          || !(_BYTE)v16
          || v17 )
        {
          v14 = *v25 < v17;
          *v25 = v17;
          if ( v7 )
            *v7 = v18;
          if ( v14 )
          {
LABEL_16:
            v9 = -2147024774;
LABEL_34:
            PackageAliases = v9;
            goto LABEL_36;
          }
          LOBYTE(v13) = 1;
          v11 = lambda_c4597b04544215135c0b06c9f79377aa_::operator()(v22, v13);
          v9 = v11;
          if ( v11 >= 0 )
          {
            v9 = 0;
            goto LABEL_34;
          }
          v12 = 361LL;
LABEL_32:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v12,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
            (const char *)(unsigned int)v11,
            v16);
          goto LABEL_34;
        }
      }
      v9 = -2147009196;
      goto LABEL_34;
    }
  }
  return 2147942487LL;
}
