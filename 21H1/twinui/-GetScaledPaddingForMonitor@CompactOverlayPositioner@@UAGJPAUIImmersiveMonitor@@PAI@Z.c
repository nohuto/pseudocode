/*
 * XREFs of ?GetScaledPaddingForMonitor@CompactOverlayPositioner@@UAGJPAUIImmersiveMonitor@@PAI@Z @ 0x101EBF00
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CompactOverlayPositioner::GetScaledPaddingForMonitor(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2,
        unsigned int *a3)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h] BYREF
  int nNumerator; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  *a3 = 0;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, int *, int *))(*(_DWORD *)a2 + 56))(
                 *(_DWORD *)(*(_DWORD *)a2 + 56),
                 a2,
                 &nNumerator,
                 &v8);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    *a3 = MulDiv(30, nNumerator, 96);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      955,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v3,
      v6,
      v7,
      v8);
    return v4;
  }
}
