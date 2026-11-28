/*
 * XREFs of sub_1800BA2FC @ 0x1800BA2FC
 * Callers:
 *     sub_180003E30 @ 0x180003E30 (sub_180003E30.c)
 *     sub_1800058F0 @ 0x1800058F0 (sub_1800058F0.c)
 *     sub_18000CCE0 @ 0x18000CCE0 (sub_18000CCE0.c)
 *     sub_1800BA0C8 @ 0x1800BA0C8 (sub_1800BA0C8.c)
 *     sub_1800D8E04 @ 0x1800D8E04 (sub_1800D8E04.c)
 *     sub_1801ECEE0 @ 0x1801ECEE0 (sub_1801ECEE0.c)
 *     sub_180273350 @ 0x180273350 (sub_180273350.c)
 *     sub_180273800 @ 0x180273800 (sub_180273800.c)
 *     sub_180273880 @ 0x180273880 (sub_180273880.c)
 *     sub_180276F4C @ 0x180276F4C (sub_180276F4C.c)
 *     SHDoDragDrop @ 0x180277B40 (SHDoDragDrop.c)
 *     sub_1802D37F8 @ 0x1802D37F8 (sub_1802D37F8.c)
 *     sub_18034AAD0 @ 0x18034AAD0 (sub_18034AAD0.c)
 *     sub_18037EE48 @ 0x18037EE48 (sub_18037EE48.c)
 *     sub_1803828E0 @ 0x1803828E0 (sub_1803828E0.c)
 *     sub_180398C8C @ 0x180398C8C (sub_180398C8C.c)
 *     sub_18047C760 @ 0x18047C760 (sub_18047C760.c)
 * Callees:
 *     <none>
 */

void sub_1800BA2FC()
{
  __int16 v0; // ax

  if ( !word_180700756 )
  {
    word_18070071E = RegisterClipboardFormatW(L"Shell IDList Array");
    word_180700720 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_180700714 = RegisterClipboardFormatW(L"Net Resource");
    word_180700716 = RegisterClipboardFormatW(L"FileContents");
    word_180700718 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_18070072A = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_180700724 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_180700712 = RegisterClipboardFormatW(L"FileName");
    word_180700728 = RegisterClipboardFormatW(L"FileNameW");
    word_18070071C = RegisterClipboardFormatW(L"FileNameMapW");
    word_18070071A = RegisterClipboardFormatW(L"FileNameMapW");
    word_180700722 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_180700726 = RegisterClipboardFormatW(L"HTML Format");
    word_18070072C = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_18070072E = RegisterClipboardFormatW(L"Performed DropEffect");
    word_180700740 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_180700730 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_180700732 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_180700734 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_180700736 = RegisterClipboardFormatW(L"DragContext");
    word_180700738 = RegisterClipboardFormatW(L"TargetCLSID");
    word_18070073A = RegisterClipboardFormatW(L"Embedded Object");
    word_18070073C = RegisterClipboardFormatW(L"Object Descriptor");
    v0 = RegisterClipboardFormatW(L"NotRecyclable");
    dword_180700742 = 65549;
    word_18070073E = v0;
    word_180700746 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_180700748 = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_18070074A = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_18070074C = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    word_180701BA0 = RegisterClipboardFormatW(L"File Attributes Array");
    word_180701B9C = RegisterClipboardFormatW(L"MountedVolume");
    word_180701B94 = RegisterClipboardFormatW(L"DropDescription");
    word_180701B90 = RegisterClipboardFormatW(L"DisableDragText");
    word_180700750 = RegisterClipboardFormatW(L"AsyncFlag");
    word_180701B98 = RegisterClipboardFormatW(L"UIDisplayed");
    word_180700752 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_180700754 = RegisterClipboardFormatW(L"FileOpFlags");
    word_180700756 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}
