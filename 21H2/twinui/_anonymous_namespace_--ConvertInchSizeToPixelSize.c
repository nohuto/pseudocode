/*
 * XREFs of _anonymous_namespace_::ConvertInchSizeToPixelSize @ 0x1802CC9A8
 * Callers:
 *     _anonymous_namespace_::GetNoteDefaultMinSize @ 0x1802CDFA8 (_anonymous_namespace_--GetNoteDefaultMinSize.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::ConvertInchSizeToPixelSize(double a1, double a2, POINT *a3, _QWORD *a4)
{
  POINT v4; // rcx
  HMONITOR v6; // rax
  int DpiForMonitor; // ebx
  __int64 v8; // rdx
  int v10[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v4 = *a3;
  *a4 = 0LL;
  v6 = MonitorFromPoint(v4, 1u);
  if ( !v6 )
  {
    DpiForMonitor = -2147418113;
    v8 = 514LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)DpiForMonitor);
    return (unsigned int)DpiForMonitor;
  }
  DpiForMonitor = GetDpiForMonitor(v6, 0LL, &v12, v10);
  if ( DpiForMonitor < 0 )
  {
    v8 = 517LL;
    goto LABEL_3;
  }
  LODWORD(v12) = (int)((double)(int)v12 * a1);
  HIDWORD(v12) = (int)((double)v10[0] * a2);
  *a4 = v12;
  return 0LL;
}
