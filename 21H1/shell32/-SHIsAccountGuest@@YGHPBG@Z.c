/*
 * XREFs of ?SHIsAccountGuest@@YGHPBG@Z @ 0x69CAF20F
 * Callers:
 *     _SHGetUserPictureBytes@28 @ 0x69CB00C1 (_SHGetUserPictureBytes@28.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetUserSid@8 @ 0x6991AC5D (_SHGetUserSid@8.c)
 *     ?_GetAccountProps@@YGJPBGPAPAUIPropertyStore@@@Z @ 0x69CAF305 (-_GetAccountProps@@YGJPBGPAPAUIPropertyStore@@@Z.c)
 *     _IPropertyStore_GetUInt32@12 @ 0x69CBA32C (_IPropertyStore_GetUInt32@12.c)
 *     _SHGetRIDFromSID@8 @ 0x69CEBEE4 (_SHGetRIDFromSID@8.c)
 *     _SHTranslateSIDToName@8 @ 0x69CEC293 (_SHTranslateSIDToName@8.c)
 */

BOOL __thiscall SHIsAccountGuest(const WCHAR *this)
{
  BOOL v2; // ebx
  int v3; // ecx
  const unsigned __int16 *v5; // [esp+0h] [ebp-18h]
  struct IPropertyStore **v6; // [esp+4h] [ebp-14h]
  LPCWSTR StringSid; // [esp+8h] [ebp-10h] BYREF
  PCNZWCH lpString1; // [esp+Ch] [ebp-Ch] BYREF
  void *v9; // [esp+10h] [ebp-8h]
  PSID Sid; // [esp+14h] [ebp-4h] BYREF

  v2 = 0;
  if ( _GetAccountProps(v5, v6) < 0 )
  {
    if ( SHGetUserSid(v3, (LPWSTR *)&StringSid) >= 0 )
    {
      if ( ConvertStringSidToSidW(StringSid, &Sid) )
      {
        if ( SHGetRIDFromSID(Sid) >= 0 && lpString1 == (PCNZWCH)501 && SHTranslateSIDToName(Sid, &lpString1) >= 0 )
        {
          v2 = CompareStringW(0x7Fu, 1u, lpString1, -1, this, -1) == 2;
          CoTaskMemFree((LPVOID)lpString1);
        }
        LocalFree(Sid);
      }
      LocalFree((HLOCAL)StringSid);
    }
  }
  else
  {
    if ( IPropertyStore_GetUInt32(v9, (unsigned int)PKEY_SAM_ResidualID, (ULONG *)&StringSid) >= 0 )
      LOBYTE(v2) = StringSid == (LPCWSTR)501;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v2;
}
