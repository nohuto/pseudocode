/*
 * XREFs of sub_180579550 @ 0x180579550
 * Callers:
 *     sub_180579B48 @ 0x180579B48 (sub_180579B48.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     sub_180578F84 @ 0x180578F84 (sub_180578F84.c)
 */

ULONG __fastcall sub_180579550(HANDLE TokenHandle, _QWORD *a2, const UNICODE_STRING **a3)
{
  NTSTATUS v6; // eax
  ULONG v8; // edi
  void *v9; // rbx
  PVOID Heap; // rax
  PVOID v11; // rsi
  int v12; // eax
  unsigned int v13; // ebp
  const UNICODE_STRING *v14; // r14
  ULONG TokenInformationLength; // [rsp+30h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-50h] BYREF

  v6 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
  if ( v6 == -1073741789 )
  {
    v8 = 0;
    if ( is_mul_ok(TokenInformationLength, 0x10uLL) )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * TokenInformationLength);
      v11 = Heap;
      v9 = Heap;
      if ( Heap )
      {
        memset(Heap, 0, TokenInformationLength);
        v12 = NtQueryInformationToken(
                TokenHandle,
                TokenSecurityAttributes,
                v11,
                TokenInformationLength,
                &TokenInformationLength);
        if ( v12 >= 0 )
        {
          if ( *((_DWORD *)v11 + 1)
            && (RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID"), v13 = 0, *((_DWORD *)v11 + 1)) )
          {
            while ( 1 )
            {
              v14 = (const UNICODE_STRING *)(*((_QWORD *)v11 + 1) + 40LL * v13);
              if ( !RtlCompareUnicodeString(&DestinationString, v14, 1u) )
                break;
              if ( ++v13 >= *((_DWORD *)v11 + 1) )
                goto LABEL_15;
            }
            *a3 = v14;
            v9 = 0LL;
            *a2 = v11;
          }
          else
          {
LABEL_15:
            v8 = 1168;
          }
        }
        else
        {
          v8 = RtlNtStatusToDosErrorNoTeb(v12);
        }
        goto LABEL_16;
      }
    }
    else
    {
      v9 = 0LL;
    }
    v8 = 8;
LABEL_16:
    sub_180578F84(v9);
    return v8;
  }
  if ( v6 )
    return RtlNtStatusToDosErrorNoTeb(v6);
  else
    return 1359;
}
