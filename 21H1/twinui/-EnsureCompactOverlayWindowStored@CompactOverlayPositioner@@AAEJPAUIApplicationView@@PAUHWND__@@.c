/*
 * XREFs of ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAUHWND__@@@Z @ 0x101EB5E4
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z @ 0x101EAF66 (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z.c)
 *     ?HandleRecoveryForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z @ 0x101EC220 (-HandleRecoveryForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     wil::ResultFromException__lambda_2eb885020d7992ee8b7a2ff85747f286___ @ 0x101E9FA2 (wil--ResultFromException__lambda_2eb885020d7992ee8b7a2ff85747f286___.c)
 */

void *__thiscall CompactOverlayPositioner::EnsureCompactOverlayWindowStored(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        HWND a3)
{
  int ***v4; // ecx
  int **i; // eax
  void *v6; // esi
  int v7; // edx
  int (__thiscall *v9)(_DWORD, _DWORD, bool); // ecx
  unsigned int v10; // [esp+0h] [ebp-14h]
  const char *v11; // [esp+4h] [ebp-10h]
  CompactOverlayPositioner *v12; // [esp+8h] [ebp-Ch]
  int retaddr; // [esp+18h] [ebp+4h]

  v4 = (int ***)*((_DWORD *)this + 20);
  for ( i = *v4; i != (int **)v4; i = (int **)*i )
  {
    if ( a3 == (HWND)i[3] )
      goto LABEL_8;
  }
  v12 = this;
  v6 = (void *)wil::ResultFromException__lambda_2eb885020d7992ee8b7a2ff85747f286___();
  if ( (int)v6 < 0 )
  {
    v7 = 1461;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v6,
      v10,
      v11,
      (int)v12);
    return v6;
  }
LABEL_8:
  v9 = *(int (__thiscall **)(_DWORD, _DWORD, bool))(**((_DWORD **)this + 16) + 12);
  v6 = (void *)v9(v9, *((_DWORD *)this + 16), *((_DWORD *)this + 21) != 0);
  if ( (int)v6 < 0 )
  {
    v7 = 1465;
    goto LABEL_7;
  }
  return 0;
}
