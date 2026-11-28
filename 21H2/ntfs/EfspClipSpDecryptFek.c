/*
 * XREFs of EfspClipSpDecryptFek @ 0x1C0290450
 * Callers:
 *     EfsDecryptFek @ 0x1C029018C (EfsDecryptFek.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0022F44 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002BE9C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     EfspEnsureClipSpFunctionTableLoaded @ 0x1C029072C (EfspEnsureClipSpFunctionTableLoaded.c)
 */

__int64 __fastcall EfspClipSpDecryptFek(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8,
        _QWORD *a9)
{
  int v13; // ebx
  unsigned __int8 *v14; // rdx
  int v16; // [rsp+40h] [rbp-51h] BYREF
  __int64 v17; // [rsp+48h] [rbp-49h] BYREF
  int v18; // [rsp+50h] [rbp-41h]
  int v19; // [rsp+54h] [rbp-3Dh]
  char v20[32]; // [rsp+58h] [rbp-39h] BYREF
  int *v21; // [rsp+78h] [rbp-19h]
  int v22; // [rsp+80h] [rbp-11h]
  int v23; // [rsp+84h] [rbp-Dh]

  *a8 = 0;
  *a9 = 0LL;
  v17 = *(_QWORD *)(a5 + 96);
  v18 = *(unsigned __int16 *)(a5 + 88) >> 1;
  v19 = 0;
  v13 = EfspEnsureClipSpFunctionTableLoaded();
  if ( v13 == -1073741637 )
  {
    v13 = XboxCryptoCreateEfsKey(a1, a2, a3, a4, &v17, a6, a7);
    if ( v13 < 0 && (unsigned int)dword_1C00961B0 > 5 && tlgKeywordOn((__int64)&dword_1C00961B0, 0x200000000000LL) )
    {
      v14 = (unsigned __int8 *)&unk_1C00700E3;
LABEL_16:
      v21 = &v16;
      v23 = 0;
      v16 = v13;
      v22 = 4;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C00961B0, v14, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v20);
    }
  }
  else if ( v13 < 0 )
  {
    if ( (unsigned int)dword_1C00961B0 > 5 && tlgKeywordOn((__int64)&dword_1C00961B0, 0x200000000000LL) )
    {
      v14 = (unsigned __int8 *)&dword_1C007011A;
      goto LABEL_16;
    }
  }
  else if ( qword_1C00B2430 )
  {
    v13 = qword_1C00B2430(a1, a2, a3, a4, &v17, a7, a6);
    if ( v13 < 0 && (unsigned int)dword_1C00961B0 > 5 && tlgKeywordOn((__int64)&dword_1C00961B0, 0x200000000000LL) )
    {
      v14 = (unsigned __int8 *)&unk_1C007015E;
      goto LABEL_16;
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v13;
}
