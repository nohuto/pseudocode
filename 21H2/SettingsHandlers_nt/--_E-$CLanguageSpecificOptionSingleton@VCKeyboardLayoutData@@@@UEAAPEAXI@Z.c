/*
 * XREFs of ??_E?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAAPEAXI@Z @ 0x1800F0B50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAA@XZ @ 0x1800F0ACC (--1-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vector deleting destructor'(
        void *Block,
        char a2)
{
  CLanguageSpecificOptionSingleton<CHandWritingData>::~CLanguageSpecificOptionSingleton<CHandWritingData>((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
