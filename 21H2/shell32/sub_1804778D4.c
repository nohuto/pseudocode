/*
 * XREFs of sub_1804778D4 @ 0x1804778D4
 * Callers:
 *     sub_1800FD43C @ 0x1800FD43C (sub_1800FD43C.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18047840C @ 0x18047840C (sub_18047840C.c)
 */

void __fastcall sub_1804778D4(__int64 a1, const WCHAR *a2, __int64 a3)
{
  void *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdi
  HANDLE EventW; // rax
  __int64 v10; // rcx
  _RTL_RUN_ONCE *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  _BYTE v18[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064A590, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
  sub_18047840C(a1 + 82, a2);
  v5 = sub_180114470(0x210uLL);
  v8 = (__int64)v5;
  if ( v5 )
  {
    memset(v5, 0, 0x208uLL);
    *(_QWORD *)(v8 + 520) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    EventW = CreateEventW(0LL, 1, 0, a2);
    *(_QWORD *)(v8 + 520) = EventW;
    if ( EventW )
    {
      sub_180092E30((_WORD *)v8, 260LL, (__int64)a2);
      v11 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v10);
      sub_18005844C(v11 + 21);
      if ( !*(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v12) + 248) )
      {
        v14 = Global_WindowsStorage_Untyped_MountPoint(v13);
        *(_QWORD *)(v14 + 248) = sub_180049F60(4);
      }
      if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v13) + 248) )
      {
        v16 = Global_WindowsStorage_Untyped_MountPoint(v15);
        sub_18003EE20(*(_QWORD *)(v16 + 248), 0x7FFFFFFF, v8);
      }
      v17 = Global_WindowsStorage_Untyped_MountPoint(v15);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v17 + 168));
    }
    else
    {
      sub_18011498C((LPVOID)v8);
    }
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v6, &stru_18064ADA0, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
}
