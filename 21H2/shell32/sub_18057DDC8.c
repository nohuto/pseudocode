/*
 * XREFs of sub_18057DDC8 @ 0x18057DDC8
 * Callers:
 *     sub_1801E204C @ 0x1801E204C (sub_1801E204C.c)
 *     sub_1801E2130 @ 0x1801E2130 (sub_1801E2130.c)
 *     sub_1801E220C @ 0x1801E220C (sub_1801E220C.c)
 *     sub_180244270 @ 0x180244270 (sub_180244270.c)
 *     sub_180246130 @ 0x180246130 (sub_180246130.c)
 *     sub_180246244 @ 0x180246244 (sub_180246244.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_18057DDC8(__int64 a1, __int64 a2, __int64 a3, ...)
{
  signed int LastError; // eax
  signed int v7; // ebx
  signed int v8; // eax
  ULONG_PTR ulCookie[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 (__fastcall *v11)(__int64, __int64, __int64, _QWORD); // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, __int64 (__fastcall *)(__int64, __int64, __int64, _QWORD));
  if ( sub_180077000(ulCookie) )
    goto LABEL_5;
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
    v7 = (unsigned __int16)LastError | 0x80070000;
  if ( v7 >= 0 )
  {
LABEL_5:
    sub_180076DF8((FARPROC *)va, "TaskDialogIndirect");
    if ( v11 )
      goto LABEL_9;
    v8 = GetLastError();
    v7 = v8;
    if ( v8 > 0 )
      v7 = (unsigned __int16)v8 | 0x80070000;
    if ( v7 >= 0 )
LABEL_9:
      v7 = v11(a1, a2, a3, 0LL);
    if ( ulCookie[0] )
      DeactivateActCtx(0, ulCookie[0]);
  }
  return (unsigned int)v7;
}
