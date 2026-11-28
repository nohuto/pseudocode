/*
 * XREFs of ??0CContextMenuOnHMENU@@QEAA@PEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805337C8
 * Callers:
 *     ?Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z @ 0x180453FEC (-Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801D79F0 (--0IPropertyStore@@QEAA@XZ.c)
 */

CContextMenuOnHMENU *__fastcall CContextMenuOnHMENU::CContextMenuOnHMENU(CContextMenuOnHMENU *this, HMENU a2, HWND a3)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 209) = 0;
  *(_QWORD *)this = &CContextMenuOnHMENU::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 3) = a3;
  memset_0((char *)this + 36, 0, 0x320uLL);
  return this;
}
