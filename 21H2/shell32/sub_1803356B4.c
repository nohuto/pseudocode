/*
 * XREFs of sub_1803356B4 @ 0x1803356B4
 * Callers:
 *     sub_180327B30 @ 0x180327B30 (sub_180327B30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180326670 @ 0x180326670 (sub_180326670.c)
 *     sub_180327AB8 @ 0x180327AB8 (sub_180327AB8.c)
 *     sub_18032C8D4 @ 0x18032C8D4 (sub_18032C8D4.c)
 *     sub_18032CCE0 @ 0x18032CCE0 (sub_18032CCE0.c)
 *     sub_18032E288 @ 0x18032E288 (sub_18032E288.c)
 *     sub_180330AE0 @ 0x180330AE0 (sub_180330AE0.c)
 *     sub_180331EE4 @ 0x180331EE4 (sub_180331EE4.c)
 *     sub_1803332C0 @ 0x1803332C0 (sub_1803332C0.c)
 *     sub_180335820 @ 0x180335820 (sub_180335820.c)
 *     sub_180337650 @ 0x180337650 (sub_180337650.c)
 *     sub_180339014 @ 0x180339014 (sub_180339014.c)
 *     sub_1803390A0 @ 0x1803390A0 (sub_1803390A0.c)
 *     sub_18033A740 @ 0x18033A740 (sub_18033A740.c)
 */

__int64 __fastcall sub_1803356B4(__int64 a1, __int64 *a2)
{
  HWND HWND; // rax
  char v5; // si
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rdx
  _BYTE v10[4]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+24h] [rbp-14h] BYREF

  HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
  if ( IsWindowVisible(HWND) )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    sub_1803332C0(a1);
    *(_BYTE *)(a1 + 376) = 1;
    v6 = sub_180331EE4();
    v7 = *(_QWORD *)(a1 + 248);
    *(_DWORD *)(a1 + 240) = v6;
    if ( *(_BYTE *)(a1 + 247) )
    {
      *(_BYTE *)(v7 + 13) = 1;
      sub_1803390A0(v7, 1LL);
    }
    else
    {
      sub_18032C8D4(v7);
    }
    sub_180327AB8(a1 + 256);
  }
  sub_180339014(a1, a2);
  sub_180330AE0(a1, v8);
  sub_180335820(a1);
  if ( !v5 )
    sub_18032E288((DirectUI::NativeHWNDHost *)a1, a2);
  if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(*a2 + 72))(a2, &v11) >= 0 )
    sub_180326670(a1 + 48, v11, 0);
  (*(void (__fastcall **)(__int64 *))(*a2 + 152))(a2);
  sub_18032CCE0(a1 + 56);
  sub_180337650(a1, a2);
  if ( (*(int (__fastcall **)(__int64 *, _BYTE *))(*a2 + 272))(a2, v10) < 0 || !v10[0] )
    a2 = 0LL;
  *(_QWORD *)(a1 + 336) = a2;
  return sub_18033A740(a1);
}
