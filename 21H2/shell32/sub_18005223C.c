/*
 * XREFs of sub_18005223C @ 0x18005223C
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_1800522A0 @ 0x1800522A0 (sub_1800522A0.c)
 *     sub_1800829FC @ 0x1800829FC (sub_1800829FC.c)
 *     SHELL32_RefreshOverlayImages_0 @ 0x1800845F8 (SHELL32_RefreshOverlayImages_0.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 */

void sub_18005223C()
{
  int v0; // ebx
  _RTL_CRITICAL_SECTION *v1; // rax
  _RTL_CRITICAL_SECTION *v2; // rax

  v0 = 0;
  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v1);
  if ( (unsigned int)sub_1800829FC() )
    v0 = sub_1800522A0();
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v2);
  if ( v0 )
  {
    SHELL32_RefreshOverlayImages_0();
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  }
}
