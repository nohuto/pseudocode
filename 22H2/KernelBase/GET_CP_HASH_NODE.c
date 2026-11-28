/*
 * XREFs of GET_CP_HASH_NODE @ 0x18004D30C
 * Callers:
 *     IsDBCSLeadByteEx @ 0x18004D130 (IsDBCSLeadByteEx.c)
 *     GetCPInfo @ 0x18004D1E0 (GetCPInfo.c)
 *     GetCPInfoExW @ 0x18004EAD0 (GetCPInfoExW.c)
 * Callees:
 *     NlsValidateLocale @ 0x18001CBB0 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x18004D400 (GetCPHashNode.c)
 *     GetMacCodePage @ 0x1800F23A8 (GetMacCodePage.c)
 */

__int64 __fastcall GET_CP_HASH_NODE(unsigned int *a1)
{
  __int64 v1; // rbx
  int v3; // eax
  __int64 v4; // rcx
  unsigned int *v5; // rax
  unsigned int v6; // ecx
  unsigned int MacCodePage; // eax
  LCID CurrentLocale; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( *a1 == 3 )
  {
    v3 = gAnsiCodePage;
    if ( gAnsiCodePage == 65001 )
    {
      *a1 = 65001;
      v4 = 65001LL;
      goto LABEL_4;
    }
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v5 = NlsValidateLocale(&CurrentLocale, 0);
    if ( v5 )
    {
      v6 = *(unsigned __int16 *)(*((_QWORD *)v5 + 4) + 110LL);
      if ( v6 <= 3 )
        v6 = 65001;
      *a1 = v6;
    }
  }
  v4 = *a1;
  v3 = gAnsiCodePage;
  if ( !(_DWORD)v4 )
  {
    *a1 = gAnsiCodePage;
    return gpACPHashN;
  }
LABEL_4:
  if ( (_DWORD)v4 == v3 )
    return gpACPHashN;
  if ( (_DWORD)v4 == 65001 )
    return v1;
  if ( (_DWORD)v4 == 1 )
  {
    *a1 = gOemCodePage;
    return gpOEMCPHashN;
  }
  if ( (_DWORD)v4 == gOemCodePage )
    return gpOEMCPHashN;
  if ( (_DWORD)v4 != 42 )
  {
    if ( (_DWORD)v4 == 2 )
    {
      MacCodePage = GetMacCodePage();
      v1 = gpMACCPHashN;
      *a1 = MacCodePage;
    }
    else if ( !(unsigned int)GetCPHashNode(v4, &v10) )
    {
      return v10;
    }
  }
  return v1;
}
