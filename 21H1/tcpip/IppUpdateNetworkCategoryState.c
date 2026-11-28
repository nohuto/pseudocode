/*
 * XREFs of IppUpdateNetworkCategoryState @ 0x1C0082BD0
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0082714 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C007F1B8 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppNotifyInterfaceChange @ 0x1C0083250 (IppNotifyInterfaceChange.c)
 *     IppSetAoAcWolStateHelper @ 0x1C008332C (IppSetAoAcWolStateHelper.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0qqqqqqj_EtwWriteTransfer @ 0x1C01555B8 (McTemplateK0qqqqqqj_EtwWriteTransfer.c)
 */

__int64 __fastcall IppUpdateNetworkCategoryState(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        _QWORD *a5,
        _BYTE *a6,
        char a7)
{
  __int64 result; // rax
  unsigned int v11; // esi
  char v12; // al
  bool v13; // zf
  _QWORD *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // edx
  char v19; // cl
  bool v20; // zf
  char v21; // al
  _QWORD v22[2]; // [rsp+50h] [rbp-21h] BYREF
  int v23; // [rsp+60h] [rbp-11h]
  int v24; // [rsp+64h] [rbp-Dh]
  __int128 v25; // [rsp+70h] [rbp-1h] BYREF

  result = a2;
  v11 = 0;
  v25 = 0LL;
  if ( a2 == -1 && a3 == -1 && a4 == -1 && !a7 )
    return result;
  v22[1] = 0LL;
  v22[0] = 0LL;
  v23 = 0;
  v24 = 16;
  if ( a2 != -1 )
  {
    v11 = 1;
    if ( a2 == 2 )
    {
      v12 = *(_BYTE *)(a1 + 428);
      if ( (v12 & 4) == 0 )
      {
        *(_BYTE *)(a1 + 428) = v12 | 4;
        *a6 |= 1u;
        v12 = *(_BYTE *)(a1 + 428);
      }
      *(_DWORD *)(a1 + 56) = 3;
      v19 = v12 & 1;
      if ( (v12 & 8) == 0 )
      {
        v13 = v19 == 0;
LABEL_12:
        if ( v13 )
          goto LABEL_13;
        v21 = v12 & 0xFE;
LABEL_45:
        *(_BYTE *)(a1 + 428) = v21;
        *a6 |= 2u;
        goto LABEL_13;
      }
      v20 = v19 == 0;
    }
    else
    {
      if ( a2 != 1 )
      {
        if ( a2 )
        {
LABEL_13:
          IppSetAoAcWolStateHelper(a1, a6);
          goto LABEL_14;
        }
        v12 = *(_BYTE *)(a1 + 428);
        if ( (v12 & 4) != 0 )
        {
          *(_BYTE *)(a1 + 428) = v12 & 0xFB;
          *a6 |= 1u;
          v12 = *(_BYTE *)(a1 + 428);
        }
        *(_DWORD *)(a1 + 56) = 1;
        v13 = (v12 & 1) == 0;
        goto LABEL_12;
      }
      v12 = *(_BYTE *)(a1 + 428);
      if ( (v12 & 4) == 0 )
      {
        *(_BYTE *)(a1 + 428) = v12 | 4;
        *a6 |= 1u;
        v12 = *(_BYTE *)(a1 + 428);
      }
      *(_DWORD *)(a1 + 56) = 2;
      v20 = (v12 & 1) == 0;
    }
    if ( !v20 )
      goto LABEL_13;
    v21 = v12 | 1;
    goto LABEL_45;
  }
LABEL_14:
  if ( a3 != -1 )
  {
    v24 = 168;
    ++v11;
    *(_DWORD *)(a1 + 944) = a3;
  }
  if ( a4 != -1 )
  {
    v24 = 188;
    ++v11;
    *(_DWORD *)(a1 + 948) = a4;
  }
  if ( a7 )
  {
    v15 = *(_QWORD *)(a1 + 928);
    v24 = 192;
    v16 = v15 - *a5;
    if ( !v16 )
      v16 = *(_QWORD *)(a1 + 936) - a5[1];
    if ( v16 )
    {
      v17 = *a5 - v25;
      if ( !v17 )
        v17 = a5[1] - *((_QWORD *)&v25 + 1);
      if ( v17 )
      {
        v18 = *(_DWORD *)(a1 + 56);
        v25 = *(_OWORD *)a5;
        IppDeferNetworkStateUpdateProcessing(&v25, v18, a1, 0);
      }
      *(_OWORD *)(a1 + 928) = *(_OWORD *)a5;
    }
    ++v11;
  }
  if ( dword_1C01FECA4 == 1 && (byte_1C0206C4A & 0x10) != 0 )
    McTemplateK0qqqqqqj_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_QWORD *)a1,
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_DWORD *)(a1 + 56),
      *(_DWORD *)(a1 + 944),
      *(_DWORD *)(a1 + 948),
      a1 + 928);
  v14 = v22;
  if ( v11 > 1 )
    LODWORD(v14) = 0;
  return IppNotifyInterfaceChange(a1, 0, 0, (_DWORD)v14, 8);
}
