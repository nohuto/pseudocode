/*
 * XREFs of sub_18033A828 @ 0x18033A828
 * Callers:
 *     sub_180328560 @ 0x180328560 (sub_180328560.c)
 *     sub_18032C470 @ 0x18032C470 (sub_18032C470.c)
 *     sub_18032C4D0 @ 0x18032C4D0 (sub_18032C4D0.c)
 *     sub_18032D1A0 @ 0x18032D1A0 (sub_18032D1A0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180326A20 @ 0x180326A20 (sub_180326A20.c)
 *     sub_18032E4D4 @ 0x18032E4D4 (sub_18032E4D4.c)
 *     sub_180336AB0 @ 0x180336AB0 (sub_180336AB0.c)
 *     sub_180339E38 @ 0x180339E38 (sub_180339E38.c)
 *     sub_180339FD4 @ 0x180339FD4 (sub_180339FD4.c)
 *     sub_180493984 @ 0x180493984 (sub_180493984.c)
 *     sub_1804CBCD4 @ 0x1804CBCD4 (sub_1804CBCD4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033A828(__int64 a1, char a2)
{
  _DWORD *v4; // rbx
  char v5; // dl
  int v6; // edi
  int v7; // ebx
  char v8; // bp
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v4 = (_DWORD *)(a1 + 192);
  sub_1804CBCD4(a1 + 216);
  *v4 = 5;
  sub_180493984(v4, 0LL);
  if ( a2 && sub_18032E4D4(a1) )
  {
    v5 = 7;
    LODWORD(v10) = 7;
  }
  else
  {
    LODWORD(v10) = 0;
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 424) + 24LL))(*(_QWORD *)(a1 + 424), &v10);
    if ( v6 < 0 )
      goto LABEL_8;
    v5 = v10;
    if ( !(_DWORD)v10 )
      goto LABEL_8;
  }
  v6 = sub_180336AB0((_QWORD *)(a1 + 424), v5);
  if ( v6 >= 0 )
    *(_DWORD *)(a1 + 504) |= v10;
LABEL_8:
  if ( v6 >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 504);
    v6 = sub_180339FD4(a1);
    v8 = 0;
    if ( (v7 & 2) != 0 )
    {
      v10 = 0LL;
      v6 = sub_180326A20(a1 + 424, &v10);
      if ( v6 >= 0 )
      {
        sub_180339E38(a1, v10);
        v8 = 1;
      }
      sub_180006170(&v10);
      if ( v8 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 40LL))(*(_QWORD *)(a1 + 360));
    }
  }
  return (unsigned int)v6;
}
