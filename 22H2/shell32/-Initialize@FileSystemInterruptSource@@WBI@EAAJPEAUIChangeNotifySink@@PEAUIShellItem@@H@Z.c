/*
 * XREFs of ?Initialize@FileSystemInterruptSource@@WBI@EAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x1801544E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::Initialize(
        __int64 a1,
        __int64 (__fastcall ***a2)(struct IChangeNotifySink *, GUID *, char *),
        struct IUnknown *a3,
        int a4)
{
  return FileSystemInterruptSource::Initialize((FileSystemInterruptSource *)(a1 - 24), a2, a3, a4);
}
