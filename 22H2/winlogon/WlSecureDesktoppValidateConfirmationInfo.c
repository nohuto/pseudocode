/*
 * XREFs of WlSecureDesktoppValidateConfirmationInfo @ 0x140096380
 * Callers:
 *     WlSecureDesktoppValidateRequestInfo @ 0x140096D44 (WlSecureDesktoppValidateRequestInfo.c)
 * Callees:
 *     memcpy_0 @ 0x14004761E (memcpy_0.c)
 *     memset_0 @ 0x140047636 (memset_0.c)
 *     CredpValidateString @ 0x140095958 (CredpValidateString.c)
 */

__int64 __fastcall WlSecureDesktoppValidateConfirmationInfo(__int64 a1, _QWORD *a2, _QWORD *a3, unsigned int *a4)
{
  NTSTATUS v8; // ebx
  size_t v9; // rbx
  unsigned int v10; // r15d
  size_t v11; // rdi
  HANDLE ProcessHeap; // rax
  _DWORD *v13; // rax
  _DWORD *v14; // rsi
  char *v16; // rdi
  HANDLE TokenHandle; // [rsp+20h] [rbp-38h] BYREF
  size_t Size; // [rsp+60h] [rbp+8h] BYREF

  TokenHandle = 0LL;
  LODWORD(Size) = 0;
  if ( *(_DWORD *)(a1 + 16) != 1 || !CredpValidateString(*(_QWORD *)(a1 + 8), 0x7FFFu, 0, &Size) )
    return (unsigned int)-1073741811;
  v8 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
  if ( v8 < 0 )
    goto LABEL_7;
  v9 = (unsigned int)Size;
  v10 = Size + 352;
  v11 = (unsigned int)(Size + 352);
  ProcessHeap = GetProcessHeap();
  v13 = HeapAlloc(ProcessHeap, 0, v10);
  v14 = v13;
  if ( !v13 )
  {
    v8 = -1073741801;
LABEL_7:
    if ( TokenHandle )
      NtClose(TokenHandle);
    return (unsigned int)v8;
  }
  memset_0(v13, 0, v11);
  v16 = (char *)(v14 + 80);
  *(_QWORD *)v14 = TokenHandle;
  v14[4] = *(_DWORD *)(a1 + 16);
  v14[5] = *(_DWORD *)(a1 + 20);
  if ( (_DWORD)v9 )
  {
    *((_QWORD *)v14 + 1) = v16;
    memcpy_0(v14 + 80, *(const void **)(a1 + 8), v9);
    v16 += v9;
  }
  else
  {
    *((_QWORD *)v14 + 1) = 0LL;
  }
  *a3 = v14;
  *(_OWORD *)v16 = 0LL;
  *a4 = v10;
  v8 = 0;
  *((_OWORD *)v16 + 1) = 0LL;
  *(_QWORD *)v16 = *a2;
  *((_QWORD *)v16 + 1) = a2[1];
  *((_QWORD *)v16 + 2) = a2[2];
  *((_QWORD *)v16 + 3) = a2[3];
  *((_QWORD *)v14 + 38) = v16;
  return (unsigned int)v8;
}
