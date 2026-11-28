/*
 * XREFs of ?GetUserNameForHomeGroupAPIs@@YGJPAGK@Z @ 0x69CED673
 * Callers:
 *     ?_StartService@CPublishedItemsService@@AAEJXZ @ 0x699677FA (-_StartService@CPublishedItemsService@@AAEJXZ.c)
 *     ?GetHomegroupUsersBarrierLayout@@YGJW4HGUI_STATUS_FLAGS@@HPAW4tagLAYOUTTYPE@@@Z @ 0x69CED58E (-GetHomegroupUsersBarrierLayout@@YGJW4HGUI_STATUS_FLAGS@@HPAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHParseUserName@20 @ 0x69CEBFB1 (_SHParseUserName@20.c)
 */

int __thiscall GetUserNameForHomeGroupAPIs(_WORD *this)
{
  int v2; // ecx
  int result; // eax
  bool v4; // sf
  ULONG nSize; // [esp+4h] [ebp-40Ch] BYREF
  WCHAR String2[256]; // [esp+8h] [ebp-408h] BYREF
  WCHAR NameBuffer[258]; // [esp+208h] [ebp-208h] BYREF

  nSize = 257;
  *this = 0;
  if ( GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
    return SHParseUserName(NameBuffer, String2, (unsigned int)this, v2, (DWORD)this, v2);
  result = GetLastError();
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
    return -2147467259;
  return result;
}
