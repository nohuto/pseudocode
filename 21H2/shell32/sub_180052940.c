/*
 * XREFs of sub_180052940 @ 0x180052940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180052A48 @ 0x180052A48 (sub_180052A48.c)
 *     sub_180053170 @ 0x180053170 (sub_180053170.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D83D0 @ 0x1802D83D0 (sub_1802D83D0.c)
 */

__int64 __fastcall sub_180052940(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // ecx
  int v7; // eax
  int v8; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // [rsp+30h] [rbp-28h] BYREF
  int v13; // [rsp+34h] [rbp-24h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v12 = 0;
  v13 = 0;
  v4 = sub_180053170(&v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800D1940(retaddr, 102LL, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v4);
    v6 = v12;
  }
  else
  {
    v6 = v13;
    if ( (unsigned int)(v13 - 65537) > 1 )
    {
      v5 = -2147023881;
      sub_1802D83D0(
        retaddr,
        106LL,
        "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        2147943415LL,
        "WorkspaceData::ReadVersionInfo fails due to %d",
        (unsigned int)&v12);
      goto LABEL_17;
    }
    v12 = v13;
    v5 = 0;
  }
  if ( v5 < 0 )
  {
LABEL_17:
    v10 = 30LL;
    goto LABEL_19;
  }
  if ( v6 > 65537 )
  {
    v7 = sub_180053170(a1 + 72);
    v5 = v7;
    if ( v7 < 0 )
    {
      v11 = 121LL;
    }
    else
    {
      v7 = sub_180053170(a1 + 76);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v11 = 122LL;
    }
    sub_1800D1940(retaddr, v11, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v7);
LABEL_9:
    if ( v5 < 0 )
    {
      v10 = 33LL;
      goto LABEL_19;
    }
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 24) + 8LL))(a1 + 24, a2);
  v5 = v8;
  if ( v8 < 0 )
    sub_1800D1940(retaddr, 115LL, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v8);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    v10 = 35LL;
  }
  else
  {
    v5 = sub_180052A48(a1, a2);
    if ( v5 >= 0 )
      return 0LL;
    v10 = 36LL;
  }
LABEL_19:
  sub_1800D1940(retaddr, v10, "shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp", (unsigned int)v5);
  return (unsigned int)v5;
}
