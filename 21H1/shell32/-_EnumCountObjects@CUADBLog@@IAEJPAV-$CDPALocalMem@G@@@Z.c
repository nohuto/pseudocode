/*
 * XREFs of ?_EnumCountObjects@CUADBLog@@IAEJPAV?$CDPALocalMem@G@@@Z @ 0x699194DA
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IAEJXZ @ 0x699395B4 (-_GarbageCollectSlow@CUADBLog@@IAEJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IAEJXZ @ 0x69C97B71 (-_RebuildSessionSlow@CUADBLog@@IAEJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IAEJXZ @ 0x69C97D32 (-_SnapRValuesSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     ?EncodeStringHelper@@YGPBGPBGPAGI@Z @ 0x69956400 (-EncodeStringHelper@@YGPBGPBGPAGI@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CUADBLog::_EnumCountObjects(_DWORD *this, HDPA *a2)
{
  HDPA v3; // eax
  int v4; // esi
  HKEY v5; // ecx
  DWORD v6; // eax
  const WCHAR *v7; // eax
  PWSTR v8; // eax
  PWSTR v9; // edi
  unsigned __int16 *v11; // [esp+0h] [ebp-4B4h]
  unsigned __int16 *v12; // [esp+0h] [ebp-4B4h]
  unsigned __int16 *v13; // [esp+0h] [ebp-4B4h]
  unsigned int v14; // [esp+4h] [ebp-4B0h]
  unsigned int v15; // [esp+4h] [ebp-4B0h]
  unsigned int v16; // [esp+4h] [ebp-4B0h]
  HKEY v17; // [esp+Ch] [ebp-4A8h]
  DWORD v18; // [esp+10h] [ebp-4A4h]
  DWORD pcchValueName; // [esp+14h] [ebp-4A0h] BYREF
  WCHAR pszValueName[256]; // [esp+218h] [ebp-29Ch] BYREF
  WCHAR v21[44]; // [esp+418h] [ebp-9Ch] BYREF
  WCHAR String2[32]; // [esp+470h] [ebp-44h] BYREF

  if ( *a2 || (v3 = DPA_Create(4), (*a2 = v3) != 0) )
    v4 = 0;
  else
    v4 = -2147024882;
  EncodeStringHelper((const unsigned __int16 *)0x20, v11, v14);
  EncodeStringHelper((const unsigned __int16 *)0x2C, v12, v15);
  v5 = (HKEY)this[288];
  v6 = 0;
  v17 = v5;
  while ( 1 )
  {
    v18 = v6;
    if ( v4 )
      break;
    pcchValueName = 256;
    v4 = 1;
    if ( !SHEnumValueW(v5, v6, pszValueName, &pcchValueName, 0, 0, 0) )
    {
      v4 = 0;
      if ( CompareStringOrdinal(pszValueName, -1, String2, -1, 0) != 2
        && CompareStringOrdinal(pszValueName, -1, v21, -1, 0) != 2 )
      {
        v7 = EncodeStringHelper((const unsigned __int16 *)0x100, v13, v16);
        v8 = StrDupW(v7);
        v9 = v8;
        if ( v8 )
        {
          if ( DPA_InsertPtr(*a2, 0x7FFFFFFF, v8) == -1 )
            v4 = -2147024882;
          else
            v9 = 0;
          LocalFree(v9);
        }
        else
        {
          v4 = -2147024882;
        }
      }
    }
    v5 = v17;
    v6 = v18 + 1;
  }
  return v4;
}
