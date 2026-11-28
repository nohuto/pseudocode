/*
 * XREFs of ?_GetConfigFlags@@YGXPAUHKEY__@@PAK@Z @ 0x69C7AB84
 * Callers:
 *     ?_GetNewObjectInfoForKey@@YGXPAUHKEY__@@PAUNEWOBJECTINFO@@@Z @ 0x69C7B1E2 (-_GetNewObjectInfoForKey@@YGXPAUHKEY__@@PAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z @ 0x6992B9A5 (-SHRegValueExists@@YGHPAUHKEY__@@PBGPAK@Z.c)
 */

void __fastcall _GetConfigFlags(HKEY a1, _DWORD *a2)
{
  const unsigned __int16 *v4; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v5; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v6; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v7; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v8; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v9; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v10; // [esp+0h] [ebp-Ch]
  unsigned int *v11; // [esp+4h] [ebp-8h]
  unsigned int *v12; // [esp+4h] [ebp-8h]
  unsigned int *v13; // [esp+4h] [ebp-8h]
  unsigned int *v14; // [esp+4h] [ebp-8h]
  unsigned int *v15; // [esp+4h] [ebp-8h]
  unsigned int *v16; // [esp+4h] [ebp-8h]
  unsigned int *v17; // [esp+4h] [ebp-8h]

  *a2 = 0;
  if ( SHRegValueExists(L"NoExtension", a1, 0, v4, v11) )
    *a2 |= 1u;
  if ( SHRegValueExists(L"AllDrives", a1, 0, v5, v12) )
    *a2 |= 4u;
  if ( SHRegValueExists(L"DontRename", a1, 0, v6, v13) )
    *a2 |= 8u;
  if ( SHRegValueExists(L"BeforeSeparator", a1, 0, v7, v14) )
    *a2 |= 0x10u;
  if ( SHRegValueExists(L"IsFolder", a1, 0, v8, v15) )
    *a2 |= 0x20u;
  if ( SHRegValueExists(L"IsOptIn", a1, 0, v9, v16) )
    *a2 |= 0x80u;
  if ( SHRegValueExists(L"NoEmptyFile", a1, 0, v10, v17) )
    *a2 |= 0x100u;
}
