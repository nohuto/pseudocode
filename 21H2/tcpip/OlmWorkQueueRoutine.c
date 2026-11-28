/*
 * XREFs of OlmWorkQueueRoutine @ 0x1C00FCE90
 * Callers:
 *     <none>
 * Callees:
 *     OlmDereferenceInterface @ 0x1C0002384 (OlmDereferenceInterface.c)
 *     InetSetInterfacePropertyAf @ 0x1C00A552C (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     OlmDereferenceAfInfo @ 0x1C00FB4E0 (OlmDereferenceAfInfo.c)
 *     OlmReferenceAfInfo @ 0x1C00FC794 (OlmReferenceAfInfo.c)
 */

__int64 __fastcall OlmWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rdi
  KIRQL v4; // r15
  unsigned int v5; // ecx
  int v6; // ebx
  __int64 *v7; // rsi
  KSPIN_LOCK *v8; // rcx
  KIRQL v9; // al
  unsigned __int8 v10; // dl
  int v11; // ebx
  KIRQL v12; // al
  int v13; // ecx
  unsigned int v14; // ecx
  __int64 result; // rax
  __int128 v16; // [rsp+40h] [rbp-48h] BYREF
  __int128 v17; // [rsp+50h] [rbp-38h]
  int v18; // [rsp+60h] [rbp-28h]

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 20;
    v4 = KeAcquireSpinLockRaiseToDpc(v3 + 3);
    v5 = v3[27] & 0xFFFFFFD7;
    v6 = v3[27] & 0x20;
    *((_DWORD *)v3 + 54) = v5;
    if ( (v5 & 1) != 0 )
    {
      v7 = v3 + 4;
LABEL_5:
      OlmReferenceAfInfo((__int64)v7);
      goto LABEL_7;
    }
    if ( (v5 & 2) != 0 )
    {
      v7 = v3 + 7;
      goto LABEL_5;
    }
    v7 = 0LL;
LABEL_7:
    KeReleaseSpinLock(v3 + 3, v4);
    if ( v6 )
    {
      v8 = v3 + 3;
      if ( v7 )
      {
        v16 = 0LL;
        v18 = 0;
        v17 = 0LL;
        v9 = KeAcquireSpinLockRaiseToDpc(v8);
        v10 = *((_BYTE *)v3 + 220);
        LODWORD(v17) = v17 | 1;
        BYTE6(v17) = v10 & 3;
        BYTE7(v17) = (v10 >> 2) & 3;
        LODWORD(v16) = 1704832;
        KeReleaseSpinLock(v3 + 3, v9);
        v11 = InetSetInterfacePropertyAf(*v7, v7[1], 0, 7, -67042804, (__int64)&v16, 36);
        v12 = KeAcquireSpinLockRaiseToDpc(v3 + 3);
        v13 = *((_DWORD *)v3 + 26);
        if ( v11 >= 0 )
        {
          v14 = v13 & 0xFFFFFFFD;
        }
        else
        {
          *((_DWORD *)v3 + 54) &= 0xFFFFFE7F;
          v14 = v13 | 2;
          *((_DWORD *)v3 + 38) = 8;
          *((_DWORD *)v3 + 37) = 8;
        }
        *((_DWORD *)v3 + 26) = v14;
      }
      else
      {
        v12 = KeAcquireSpinLockRaiseToDpc(v8);
        *((_DWORD *)v3 + 54) &= 0xFFFFFE7F;
        *((_DWORD *)v3 + 38) = 8;
        *((_DWORD *)v3 + 37) = 8;
      }
      KeReleaseSpinLock(v3 + 3, v12);
    }
    if ( v7 )
      OlmDereferenceAfInfo(v7);
    result = OlmDereferenceInterface((volatile signed __int32 *)v3);
  }
  while ( a1 );
  return result;
}
