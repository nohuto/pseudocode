/*
 * XREFs of ?_SetInitialFileAttribs@CFilePropSheetPage@@IAEXKK@Z @ 0x69B80BF8
 * Callers:
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ @ 0x69B47301 (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ @ 0x69B4759D (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QAEHXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B764C0 (-_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6 (-_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ.c)
 * Callees:
 *     ?MapAttributesToBTS@@YGXKKKPAK@Z @ 0x69B74C23 (-MapAttributesToBTS@@YGXKKKPAK@Z.c)
 */

void __thiscall CFilePropSheetPage::_SetInitialFileAttribs(CFilePropSheetPage *this, unsigned int a2, unsigned int a3)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  unsigned int v8; // [esp+0h] [ebp-8h]
  unsigned int v9; // [esp+0h] [ebp-8h]
  unsigned int v10; // [esp+0h] [ebp-8h]
  unsigned int v11; // [esp+0h] [ebp-8h]
  unsigned int v12; // [esp+0h] [ebp-8h]
  unsigned int *v13; // [esp+4h] [ebp-4h]
  unsigned int *v14; // [esp+4h] [ebp-4h]
  unsigned int *v15; // [esp+4h] [ebp-4h]
  unsigned int *v16; // [esp+4h] [ebp-4h]
  unsigned int *v17; // [esp+4h] [ebp-4h]

  MapAttributesToBTS(a2, a3 ^ a2, 1u, (_DWORD *)this + 320, v8, v13);
  MapAttributesToBTS(a2, v4, 2u, (_DWORD *)this + 321, v9, v14);
  MapAttributesToBTS(a2, v5, 0x20u, (_DWORD *)this + 322, v10, v15);
  if ( (v6 & 0x2000) != 0 )
    *((_DWORD *)this + 323) = 2;
  else
    *((_DWORD *)this + 323) = (a2 & 0x2000) == 0;
  MapAttributesToBTS(a2, v6, 0x800u, (_DWORD *)this + 324, v11, v16);
  MapAttributesToBTS(a2, v7, 0x4000u, (_DWORD *)this + 325, v12, v17);
}
