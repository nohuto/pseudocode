/*
 * XREFs of ?Initialize@FileSystemInterruptSource@@W7AGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z @ 0x699AB4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall FileSystemInterruptSource::Initialize(
        int a1,
        struct IChangeNotifySink *a2,
        struct IShellItem *a3,
        int a4)
{
  return FileSystemInterruptSource::Initialize((FileSystemInterruptSource *)(a1 - 8), a2, a3, a4);
}
