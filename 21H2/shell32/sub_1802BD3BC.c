/*
 * XREFs of sub_1802BD3BC @ 0x1802BD3BC
 * Callers:
 *     sub_1802BBF90 @ 0x1802BBF90 (sub_1802BBF90.c)
 *     sub_1802BC6A0 @ 0x1802BC6A0 (sub_1802BC6A0.c)
 * Callees:
 *     sub_1802BAF0C @ 0x1802BAF0C (sub_1802BAF0C.c)
 *     sub_1802BC314 @ 0x1802BC314 (sub_1802BC314.c)
 *     sub_1802BD0F8 @ 0x1802BD0F8 (sub_1802BD0F8.c)
 *     sub_1802BD464 @ 0x1802BD464 (sub_1802BD464.c)
 */

__int64 __fastcall sub_1802BD3BC(__int64 a1, int a2, char a3, __int64 a4, _QWORD *a5)
{
  int v8; // eax
  __int64 v9; // r9
  UINT DpiForSystem; // eax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx

  *a5 = 0LL;
  v8 = sub_1802BC314(a2);
  if ( v8 == -1 )
  {
    DpiForSystem = GetDpiForSystem();
    v11 = sub_1802BAF0C(a2, DpiForSystem);
    if ( v11 > *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v13, v12) + 48) )
      sub_1802BD464(a1, v11, v11, (unsigned int)&stru_1806226F8, (__int64)a5);
  }
  else if ( !a3 )
  {
    sub_1802BD0F8(a1, v8, 1, v9, a5);
  }
  return 0LL;
}
