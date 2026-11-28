/*
 * XREFs of ??1COpenCommand@@UEAA@XZ @ 0x18027CC70
 * Callers:
 *     ??_ECOpenWithGalleryButton@@UEAAPEAXI@Z @ 0x18027CF00 (--_ECOpenWithGalleryButton@@UEAAPEAXI@Z.c)
 *     ??_ECOpenWithExplorerCommand@@UEAAPEAXI@Z @ 0x18027CF80 (--_ECOpenWithExplorerCommand@@UEAAPEAXI@Z.c)
 *     ??_GCExtractToCommand@@UEAAPEAXI@Z @ 0x1804DFCF0 (--_GCExtractToCommand@@UEAAPEAXI@Z.c)
 *     ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z @ 0x1804F8150 (--_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall COpenCommand::~COpenCommand(COpenCommand *this)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
