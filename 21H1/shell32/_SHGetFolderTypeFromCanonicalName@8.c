/*
 * XREFs of _SHGetFolderTypeFromCanonicalName@8 @ 0x698CAAF0
 * Callers:
 *     ?GetShellFolderTypeFromItem@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698CA40F (-GetShellFolderTypeFromItem@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     _SHGetFolderTypeFromCanonicalName@8 @ 0x698CAAF0 (_SHGetFolderTypeFromCanonicalName@8.c)
 *     _GetFolderType@12 @ 0x69A5BA56 (_GetFolderType@12.c)
 * Callees:
 *     ?EnumCallback@CByteHashTable@@QBEXP6GHPBEI0IPAX@Z1@Z @ 0x698B5B34 (-EnumCallback@CByteHashTable@@QBEXP6GHPBEI0IPAX@Z1@Z.c)
 *     _SHGetFolderTypeFromCanonicalName@8 @ 0x698CAAF0 (_SHGetFolderTypeFromCanonicalName@8.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall SHGetFolderTypeFromCanonicalName(const WCHAR *a1, GUID *a2)
{
  int v2; // ebx
  unsigned int v3; // esi
  signed int LastError; // eax
  bool v6; // sf
  const struct _GUID *v7; // [esp+0h] [ebp-34h]
  const struct _GUID *v8; // [esp+4h] [ebp-30h]
  const WCHAR *v9; // [esp+14h] [ebp-20h] BYREF
  GUID v10; // [esp+18h] [ebp-1Ch]
  _DWORD v11[2]; // [esp+28h] [ebp-Ch] BYREF

  v2 = 0;
  *a2 = FOLDERTYPEID_Invalid;
  if ( InitOnceExecuteOnce(&InitOnce, _InitFolderTypeMapping, 0, 0) )
  {
    if ( g_pftdCache )
    {
      v9 = a1;
      v11[0] = _FindFolderTypeFromCanonicalNameCB;
      v11[1] = &v9;
      v10 = FOLDERTYPEID_Invalid;
      CByteHashTable::EnumCallback(
        g_pftdCache,
        (int (__stdcall *)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *))CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback,
        v11);
      *a2 = v10;
    }
    if ( IsEqualGUID(v7, v8) )
    {
      v3 = -2147467259;
      while ( StrCmpICW((&off_698269E8)[2 * v2], a1) )
      {
        if ( (unsigned int)++v2 >= 4 )
          return v3;
      }
      return SHGetFolderTypeFromCanonicalName(off_698269EC[2 * v2], a2);
    }
    else
    {
      return 0;
    }
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError;
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
      return -2147467259;
  }
  return v3;
}
