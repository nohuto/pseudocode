/*
 * XREFs of sub_1800FCD30 @ 0x1800FCD30
 * Callers:
 *     sub_1800FD43C @ 0x1800FD43C (sub_1800FD43C.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800FD2C4 @ 0x1800FD2C4 (sub_1800FD2C4.c)
 *     sub_1800FD2E0 @ 0x1800FD2E0 (sub_1800FD2E0.c)
 *     sub_1800FD38C @ 0x1800FD38C (sub_1800FD38C.c)
 *     sub_1800FD95C @ 0x1800FD95C (sub_1800FD95C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FCD30(LPCWSTR lpString2, __int64 *a2, __int64 a3)
{
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r14
  unsigned int v9; // ebx
  __int64 *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // r8
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rbx
  _RTL_RUN_ONCE *v17; // rax
  __int64 v18; // rcx
  int *v19; // rcx
  int v20; // edi
  int v21; // ebx
  _RTL_CRITICAL_SECTION *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v27; // rbp
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rsi
  __int64 v31; // rax
  _BYTE v32[16]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v33[16]; // [rsp+40h] [rbp-58h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)lpString2, &stru_18064B060, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v32);
  *a2 = 0LL;
  v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  sub_18005844C(v6 + 7);
  v8 = sub_1800FD95C(lpString2);
  if ( !v8 )
    goto LABEL_17;
  v9 = 0;
  while ( 1 )
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint(v7) + 264;
    if ( v9 > 0x19 )
      goto LABEL_21;
    v10 = (__int64 *)(v7 + 32LL * (int)v9);
    if ( !v10 )
      goto LABEL_21;
    v7 = *v10;
    if ( !*v10 )
      goto LABEL_21;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 48));
    v11 = *v10;
    if ( !*v10 )
      goto LABEL_21;
    if ( *(_QWORD *)(v11 + 576) == v8 )
      break;
    sub_1800AB7BC(*v10);
LABEL_21:
    if ( (int)++v9 >= 26 )
      goto LABEL_13;
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint(v7);
  v14 = (_QWORD *)sub_1800FD38C(v12 + 264, v9, v13);
  v16 = v14;
  if ( v14 )
  {
    sub_1800FD2E0(v15, *v14);
    sub_1800FD2C4(v16);
  }
  sub_18003EE20(a3, 0x7FFFFFFF, v11);
LABEL_13:
  v17 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v7);
  sub_18005844C(v17);
  v19 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v18) + 240);
  if ( v19 )
    v20 = *v19;
  else
    v20 = 0;
  v21 = 0;
  if ( v20 > 0 )
  {
    v27 = 0LL;
    do
    {
      v28 = Global_WindowsStorage_Untyped_MountPoint(v19);
      v29 = sub_180049680(*(int **)(v28 + 240), v27);
      v30 = v29;
      if ( v29 )
      {
        if ( *(_QWORD *)(v29 + 576) == v8 )
        {
          v31 = Global_WindowsStorage_Untyped_MountPoint(v19);
          sub_180047A80(*(_QWORD *)(v31 + 240), v21);
          if ( (unsigned int)sub_18003EE20(a3, 0x7FFFFFFF, v30) == -1 )
            sub_1800AB7BC(v30);
        }
      }
      ++v21;
      ++v27;
    }
    while ( v21 < v20 );
  }
  v22 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v19);
  LeaveCriticalSection(v22);
LABEL_17:
  *a2 = v8;
  v23 = Global_WindowsStorage_Untyped_MountPoint(v7);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v23 + 56));
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v24, &stru_18064C080, v25, 1u, (PEVENT_DATA_DESCRIPTOR)v33);
  return 0LL;
}
