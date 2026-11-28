/*
 * XREFs of _anonymous_namespace_::ConvertInchSizeToPixelSize @ 0x102E088B
 * Callers:
 *     _anonymous_namespace_::GetNoteDefaultMinSize @ 0x102E18B0 (_anonymous_namespace_--GetNoteDefaultMinSize.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 */

int __fastcall anonymous_namespace_::ConvertInchSizeToPixelSize(POINT *a1, int *a2, double a3, double a4)
{
  HMONITOR v5; // eax
  int DpiForMonitor; // esi
  int v7; // edx
  int result; // eax
  int v9; // esi
  POINT v10; // [esp-Ch] [ebp-24h]
  unsigned int v11; // [esp+0h] [ebp-18h]
  const char *v12; // [esp+4h] [ebp-14h]
  int v13; // [esp+8h] [ebp-10h]
  unsigned int v14; // [esp+10h] [ebp-8h] BYREF
  unsigned int v15; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v10 = *a1;
  *a2 = 0;
  a2[1] = 0;
  v5 = MonitorFromPoint(v10, 1u);
  if ( !v5 )
  {
    DpiForMonitor = -2147418113;
    v7 = 504;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)DpiForMonitor,
      v11,
      v12,
      v13);
    return DpiForMonitor;
  }
  DpiForMonitor = GetDpiForMonitor(v5, 0, &v15, &v14);
  if ( DpiForMonitor < 0 )
  {
    v7 = 507;
    goto LABEL_3;
  }
  v9 = (int)((double)v15 * a3);
  a2[1] = (int)((double)v14 * a4);
  result = 0;
  *a2 = v9;
  return result;
}
