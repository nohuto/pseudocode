/*
 * XREFs of EQoSProcessQoSPolicies @ 0x1C022D378
 * Callers:
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C022B3F0 (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0100480 (McTemplateK0qq_EtwWriteTransfer.c)
 *     WPP_SF_ld @ 0x1C014A70C (WPP_SF_ld.c)
 *     WPP_SF_ldS @ 0x1C014A764 (WPP_SF_ldS.c)
 *     EQoSOpenOnePolicyKey @ 0x1C022C85C (EQoSOpenOnePolicyKey.c)
 *     EQoSpBuildFinalTables @ 0x1C022D8A8 (EQoSpBuildFinalTables.c)
 *     EQoSpCleanupScratchTable @ 0x1C022DCD0 (EQoSpCleanupScratchTable.c)
 *     EQoSpProcessOnePolicy @ 0x1C022FED4 (EQoSpProcessOnePolicy.c)
 */

__int64 __fastcall EQoSProcessQoSPolicies(HANDLE KeyHandle, void *a2, __int64 a3, int a4)
{
  BOOL v5; // edi
  ULONG v6; // r14d
  WCHAR *PoolWithTag; // rax
  WCHAR *v8; // r15
  NTSTATUS v9; // ebx
  __int64 v10; // r8
  unsigned __int16 v11; // r12
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 Length; // [rsp+20h] [rbp-60h]
  ULONG ResultLength; // [rsp+40h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v18[3]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v19[3]; // [rsp+68h] [rbp-18h] BYREF

  v18[1] = v18;
  Handle = 0LL;
  v18[0] = v18;
  ResultLength = 0;
  v19[1] = v19;
  v18[2] = 0LL;
  v19[0] = v19;
  v5 = a2 == 0LL;
  v6 = 0;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x1012uLL, 0x73505145u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x1012uLL);
    v9 = ZwEnumerateKey(KeyHandle, 0, KeyBasicInformation, v8, 0x1010u, &ResultLength);
    if ( v9 == -2147483622 )
    {
LABEL_40:
      v9 = EQoSpBuildFinalTables(a2);
    }
    else
    {
      while ( 1 )
      {
        if ( v9 == -2147483643 || v9 == -1073741789 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            LODWORD(Length) = v6;
            WPP_SF_ld(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x56u, v10, v5, Length);
          }
          if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
          {
            LODWORD(Length) = v6;
            McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &PolicyKeynameTooLongError, 0LL, v5, Length);
          }
          v9 = -1073741492;
        }
        if ( v9 < 0 )
          break;
        v11 = v8[6];
        if ( (v11 & 0xFFFEu) > 0x1000 )
        {
          v9 = -1073741492;
          break;
        }
        v8[((unsigned __int64)(unsigned __int16)v8[6] >> 1) + 8] = 0;
        if ( !v11 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            LODWORD(Length) = v6;
            WPP_SF_ld(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x57u, v10, v5, Length);
          }
          if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
          {
            LODWORD(Length) = v6;
            McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &PolicyKeynameSizeZeroError, 0LL, v5, Length);
          }
          v9 = -1073741492;
          break;
        }
        Handle = 0LL;
        v9 = EQoSOpenOnePolicyKey(&Handle, KeyHandle, v8 + 8);
        if ( v9 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_ldS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x58u, v12, v5, v9, (const wchar_t *)v8 + 8);
          }
          if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
          {
            LODWORD(Length) = v6;
            McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &OpeningPolicySubkeyError, 0LL, v5, Length);
          }
          break;
        }
        v9 = EQoSpProcessOnePolicy((_DWORD)Handle, (int)v8 + 16, v11, v5, a3, a4, (__int64)v18);
        ZwClose(Handle);
        if ( v9 < 0 )
        {
          if ( v9 == -1073741756 )
            goto LABEL_40;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_ldS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x59u, v13, v5, v9, (const wchar_t *)v8 + 8);
          }
          break;
        }
        ++v6;
        memset(v8, 0, 0x1012uLL);
        ResultLength = 0;
        v9 = ZwEnumerateKey(KeyHandle, v6, KeyBasicInformation, v8, 0x1010u, &ResultLength);
        if ( v9 == -2147483622 )
          goto LABEL_40;
      }
    }
  }
  else
  {
    v9 = -1073741801;
  }
  EQoSpCleanupScratchTable(v18);
  if ( v8 )
    ExFreePoolWithTag(v8, 0x73505145u);
  return (unsigned int)v9;
}
