/*
 * XREFs of ?Create@CDUINativeHwndHost@@SGJHHHHPAUHINSTANCE__@@PAPAV1@@Z @ 0x103C0558
 * Callers:
 *     ?Launch@CHardwareButtonFlyout@@QAEJPAUILockScreenAppRunningNotifier@@@Z @ 0x103C0C7E (-Launch@CHardwareButtonFlyout@@QAEJPAUILockScreenAppRunningNotifier@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CDUINativeHwndHost::Create(
        int a1,
        int a2,
        HINSTANCE a3,
        DirectUI::NativeHWNDHost **a4,
        HINSTANCE a5,
        struct CDUINativeHwndHost **a6)
{
  HANDLE ProcessHeap; // eax
  DirectUI::NativeHWNDHost *v7; // eax
  DirectUI::NativeHWNDHost *v8; // esi
  int v9; // edi
  HWND HWND; // eax
  SIZE_T v12; // [esp-4h] [ebp-14h]
  int pvAttribute; // [esp+Ch] [ebp-4h] BYREF

  LODWORD(v12) = 28;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v7 = (DirectUI::NativeHWNDHost *)HeapAlloc(ProcessHeap, 8u, v12);
  v8 = v7;
  if ( !v7 )
    return -2147024882;
  DirectUI::NativeHWNDHost::NativeHWNDHost(v7);
  *(_DWORD *)v8 = &CDUINativeHwndHost::`vftable';
  *((_DWORD *)v8 + 6) = 0;
  v9 = DirectUI::NativeHWNDHost::Initialize(v8, 0, 0, 0, 0, 50, 60, 0, 0, 134742024, 0x80000000, a3, 0x16u);
  if ( v9 < 0 )
  {
    DirectUI::NativeHWNDHost::Destroy(v8);
  }
  else
  {
    *a4 = v8;
    pvAttribute = 1;
    HWND = DirectUI::NativeHWNDHost::GetHWND(v8);
    DwmSetWindowAttribute(HWND, 0xCu, &pvAttribute, 4u);
  }
  return v9;
}
