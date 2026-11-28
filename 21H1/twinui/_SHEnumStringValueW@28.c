/*
 * XREFs of _SHEnumStringValueW@28 @ 0x100EFF1D
 * Callers:
 *     ?InitializeExclusionList@QuietHoursService@@AAEXXZ @ 0x100EFDE7 (-InitializeExclusionList@QuietHoursService@@AAEXXZ.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __fastcall SHEnumStringValueW(
        HKEY a1,
        DWORD a2,
        WCHAR *lpValueName,
        LPDWORD lpcchValueName,
        DWORD *a5,
        BYTE *lpData,
        DWORD *a7)
{
  DWORD v7; // ebx
  DWORD v8; // esi
  int result; // eax
  bool v10; // sf
  DWORD v11; // ecx
  unsigned int *v12; // [esp+0h] [ebp-1Ch]
  HKEY hKey; // [esp+Ch] [ebp-10h]
  DWORD dwIndex; // [esp+10h] [ebp-Ch]
  DWORD cbData; // [esp+14h] [ebp-8h] BYREF
  DWORD Type; // [esp+18h] [ebp-4h] BYREF

  v7 = *a7;
  dwIndex = a2;
  v8 = 0;
  hKey = a1;
  Type = 0;
  if ( v7 && *lpcchValueName )
  {
    result = ULongLongToULong((int *)&cbData, 2LL * v7, v12);
    a2 = dwIndex;
    a1 = hKey;
  }
  else
  {
    result = -2147024809;
  }
  if ( result >= 0 )
  {
    result = RegEnumValueW(a1, a2, lpValueName, lpcchValueName, 0, &Type, lpData, &cbData);
    v10 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v10 = result < 0;
    }
    v8 = Type;
    if ( !v10 )
    {
      if ( Type == 1 || Type == 2 || Type == 6 )
      {
        v11 = cbData >> 1;
        result = 0;
        if ( *(_WORD *)&lpData[2 * (cbData >> 1) - 2] )
        {
          if ( ++v11 > v7 )
            result = -2147024662;
          else
            *(_WORD *)&lpData[2 * v11 - 2] = 0;
        }
        *a7 = v11;
      }
      else
      {
        result = -2147023266;
      }
    }
  }
  if ( a5 )
    *a5 = v8;
  return result;
}
