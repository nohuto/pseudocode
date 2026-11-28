/*
 * XREFs of WfpAleVerifyIdentitiesEqual @ 0x1C013DA00
 * Callers:
 *     IPsecArePeerTokenIdentitiesSame @ 0x1C023F0FC (IPsecArePeerTokenIdentitiesSame.c)
 *     IPsecComparePeerImpTokens @ 0x1C023F1D8 (IPsecComparePeerImpTokens.c)
 *     IPsecCompareTokens @ 0x1C023F364 (IPsecCompareTokens.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0066A80 (WfpAleAcquireTokenInformation.c)
 *     Feature_2400076089__private_IsEnabledDeviceUsage @ 0x1C00A8708 (Feature_2400076089__private_IsEnabledDeviceUsage.c)
 *     WfpAleIsSystemSid @ 0x1C01341D8 (WfpAleIsSystemSid.c)
 */

__int64 __fastcall WfpAleVerifyIdentitiesEqual(__int64 a1, __int64 a2, char a3, BOOLEAN *a4)
{
  __int64 v5; // rbx
  __int64 v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // ebp
  __int64 v11; // rax
  BOOLEAN v12; // al
  void *v13; // rdx
  void *v14; // rcx
  _QWORD v16[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v16[0] = 0LL;
  v5 = 0LL;
  v17 = 0LL;
  *a4 = 0;
  v8 = WfpAleAcquireTokenInformation(a1, v16);
  v9 = v16[0];
  v10 = v8;
  if ( !v8 )
  {
    v11 = WfpAleAcquireTokenInformation(a2, &v17);
    v5 = v17;
    v10 = v11;
    if ( !v11 )
    {
      v12 = RtlEqualSid(**(PSID **)(*(_QWORD *)(v9 + 200) + 8LL), **(PSID **)(*(_QWORD *)(v17 + 200) + 8LL));
      *a4 = v12;
      if ( a3
        && !v12
        && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(*(_QWORD *)(v9 + 200) + 8LL))
        && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(*(_QWORD *)(v5 + 200) + 8LL)) )
      {
        *a4 = 1;
      }
      if ( (unsigned int)Feature_2400076089__private_IsEnabledDeviceUsage() )
      {
        if ( a3 )
        {
          if ( *a4 )
          {
            v13 = *(void **)(v5 + 256);
            v14 = *(void **)(v9 + 256);
            if ( (v14 == 0LL) != (v13 == 0LL) || v14 && !RtlEqualSid(v14, v13) )
              *a4 = 0;
          }
        }
      }
    }
  }
  if ( v9 )
    WfpAleDecrementWaitRef(v9 + 32);
  if ( v5 )
    WfpAleDecrementWaitRef(v5 + 32);
  return v10;
}
