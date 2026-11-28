/*
 * XREFs of sub_18026239C @ 0x18026239C
 * Callers:
 *     sub_180265130 @ 0x180265130 (sub_180265130.c)
 * Callees:
 *     sub_18002641C @ 0x18002641C (sub_18002641C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180266804 @ 0x180266804 (sub_180266804.c)
 *     sub_180266C1C @ 0x180266C1C (sub_180266C1C.c)
 *     sub_180266DE4 @ 0x180266DE4 (sub_180266DE4.c)
 *     sub_180266EB8 @ 0x180266EB8 (sub_180266EB8.c)
 *     sub_180266FCC @ 0x180266FCC (sub_180266FCC.c)
 *     sub_1802670A0 @ 0x1802670A0 (sub_1802670A0.c)
 *     sub_18026722C @ 0x18026722C (sub_18026722C.c)
 *     sub_180267340 @ 0x180267340 (sub_180267340.c)
 *     sub_180267404 @ 0x180267404 (sub_180267404.c)
 */

__int64 __fastcall sub_18026239C(const PROPERTYKEY *a1, int a2, int a3, IID *riid, void **a5)
{
  DWORD pid; // ecx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // edi
  int v16; // eax
  void *ppv; // [rsp+40h] [rbp-58h] BYREF
  int v19; // [rsp+48h] [rbp-50h] BYREF

  *a5 = 0LL;
  if ( (unsigned int)sub_18002641C((__int64)a1) )
    return (unsigned int)sub_180266DE4(a1, riid, a5);
  pid = a1->pid;
  if ( pid == 9 )
  {
    v11 = *(_QWORD *)&a1->fmtid.Data1 - 0x11D2953D28636AA6LL;
    if ( *(_QWORD *)&a1->fmtid.Data1 == 0x11D2953D28636AA6LL )
      v11 = *(_QWORD *)a1->fmtid.Data4 + 0x2FE726B03FFF294BLL;
    if ( !v11 )
      return (unsigned int)sub_180266EB8(a1, riid, a5);
  }
  if ( pid == 17 )
  {
    v12 = *(_QWORD *)&a1->fmtid.Data1 - 0x11D2953D28636AA6LL;
    if ( *(_QWORD *)&a1->fmtid.Data1 == 0x11D2953D28636AA6LL )
      v12 = *(_QWORD *)a1->fmtid.Data4 + 0x2FE726B03FFF294BLL;
    if ( !v12 )
      return (unsigned int)sub_180267404(riid, a5);
  }
  if ( pid == 9 )
  {
    v13 = *(_QWORD *)&a1->fmtid.Data1 - 0x11D14C8B64440492LL;
    if ( *(_QWORD *)&a1->fmtid.Data1 == 0x11D14C8B64440492LL )
      v13 = *(_QWORD *)a1->fmtid.Data4 - 0x31AB1360008708BLL;
    if ( !v13 )
      return (unsigned int)sub_1802670A0(0LL, riid, a5);
  }
  if ( pid == 2 )
  {
    v14 = *(_QWORD *)&a1->fmtid.Data1 - 0x4F5B6271E77E90DFLL;
    if ( *(_QWORD *)&a1->fmtid.Data1 == 0x4F5B6271E77E90DFLL )
      v14 = *(_QWORD *)a1->fmtid.Data4 + 0x5B22BA0D2ED2B07DLL;
    if ( !v14 )
      return (unsigned int)sub_18026722C(a1, riid, a5);
  }
  if ( PSGetPropertyDescription(a1, &stru_180620708, &ppv) < 0 )
    return (unsigned int)sub_180266C1C(a1, riid, a5);
  v15 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 104LL))(ppv, &v19);
  if ( v15 >= 0 )
  {
    if ( v19 == 1 )
    {
      v15 = sub_180267340((int)a1, a2, 0, 0, riid, a5);
      if ( v15 >= 0 )
        goto LABEL_37;
      v16 = sub_180266804(a1, riid, a5);
      goto LABEL_36;
    }
    if ( v19 != 2 )
    {
      if ( v19 == 3 )
        goto LABEL_31;
      if ( v19 != 4 )
      {
        if ( v19 == 5 )
        {
          v16 = sub_180266FCC((_DWORD)a1, (unsigned int)&xmmword_180622258, 0, 12338, 12339, (__int64)riid, (__int64)a5);
          goto LABEL_36;
        }
        if ( v19 != 6 )
        {
LABEL_31:
          v16 = sub_180266C1C(a1, riid, a5);
LABEL_36:
          v15 = v16;
          goto LABEL_37;
        }
      }
    }
    v16 = sub_180267340((int)a1, a2, 0, a3, riid, a5);
    goto LABEL_36;
  }
LABEL_37:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v15 < 0 )
    return (unsigned int)sub_180266C1C(a1, riid, a5);
  return (unsigned int)v15;
}
