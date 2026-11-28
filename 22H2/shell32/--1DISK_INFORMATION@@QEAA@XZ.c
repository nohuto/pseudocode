/*
 * XREFs of ??1DISK_INFORMATION@@QEAA@XZ @ 0x180371250
 * Callers:
 *     _SHIsVirtualDevice_::_1_::dtor$0 @ 0x180373C5D (_SHIsVirtualDevice_--_1_--dtor$0.c)
 *     _TryVirtualDiscImageDriveEject_::_1_::dtor$0 @ 0x1803740A6 (_TryVirtualDiscImageDriveEject_--_1_--dtor$0.c)
 *     __DoesVolumeMatchImage_::_1_::dtor$1 @ 0x1803C04E6 (__DoesVolumeMatchImage_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall DISK_INFORMATION::~DISK_INFORMATION(DISK_INFORMATION *this)
{
  CoTaskMemFree(*(LPVOID *)&this->DiskType);
}
