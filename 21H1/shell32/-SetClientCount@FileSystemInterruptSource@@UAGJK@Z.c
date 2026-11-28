/*
 * XREFs of ?SetClientCount@FileSystemInterruptSource@@UAGJK@Z @ 0x6996F7B0
 * Callers:
 *     ?SetFormatFlags@CPropertyControlBase@@W3AGJW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x699A87F0 (-SetFormatFlags@CPropertyControlBase@@W3AGJW4PROPDESC_FORMAT_FLAGS@@@Z.c)
 *     ?SetClientCount@FileSystemInterruptSource@@W7AGJK@Z @ 0x699AB5C0 (-SetClientCount@FileSystemInterruptSource@@W7AGJK@Z.c)
 *     ?SetClientCount@FileSystemInterruptSource@@WM@AGJK@Z @ 0x699AB5D0 (-SetClientCount@FileSystemInterruptSource@@WM@AGJK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall FileSystemInterruptSource::SetClientCount(FileSystemInterruptSource *this, unsigned int a2)
{
  *((_DWORD *)this + 11) = a2;
  return 0;
}
