/*
 * XREFs of sub_18007C714 @ 0x18007C714
 * Callers:
 *     sub_18007C680 @ 0x18007C680 (sub_18007C680.c)
 *     sub_18010E5B0 @ 0x18010E5B0 (sub_18010E5B0.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18005EAE0 @ 0x18005EAE0 (sub_18005EAE0.c)
 *     sub_18006160C @ 0x18006160C (sub_18006160C.c)
 *     sub_18007EA98 @ 0x18007EA98 (sub_18007EA98.c)
 *     sub_18007EAD0 @ 0x18007EAD0 (sub_18007EAD0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F1AAC @ 0x1803F1AAC (sub_1803F1AAC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007C714(__int64 a1)
{
  __int64 v2; // rbp
  int *v3; // r14
  int *v4; // rbx
  int v5; // esi
  int v6; // eax
  int v7; // r15d
  int v8; // edi
  int i; // edi
  __int64 v11; // rdi
  _QWORD v12[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  *(_DWORD *)(a1 + 72) = 1;
  v2 = *(_QWORD *)(a1 + 80);
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 16));
  v3 = *(int **)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  v12[0] = v3;
  v4 = *(int **)(a1 + 88);
  *(_QWORD *)(a1 + 88) = 0LL;
  v12[1] = v4;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v5 = 0;
  if ( v4 )
    v6 = *v4;
  else
    v6 = 0;
  v7 = v6 - 1;
  do
  {
    if ( v7 < 0 )
      break;
    v11 = sub_180049680(v4, v7);
    v5 = sub_1803F1AAC(v2, v11);
    sub_180047A80((__int64)v4, v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    --v7;
  }
  while ( v5 >= 0 );
  if ( v3 )
    v8 = *v3;
  else
    v8 = 0;
  for ( i = v8 - 1; v5 >= 0 && i >= 0; --i )
  {
    if ( (unsigned int)sub_18005EAE0((__int64)v3, i, v13) )
      v5 = sub_18006160C(v2, v13);
    else
      v5 = -2147467259;
    sub_18004C7D0(v3, i);
  }
  sub_18007EAD0(v2);
  sub_18007EA98(v12);
  if ( v4 )
    sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
  return (unsigned int)v5;
}
