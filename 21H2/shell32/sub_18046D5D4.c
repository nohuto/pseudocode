/*
 * XREFs of sub_18046D5D4 @ 0x18046D5D4
 * Callers:
 *     sub_18046C2DC @ 0x18046C2DC (sub_18046C2DC.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180464360 @ 0x180464360 (sub_180464360.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046D5D4(__int64 a1, signed int a2, char a3)
{
  unsigned int v4; // edi
  signed int v6; // ebx
  char FileInformation[4]; // [rsp+48h] [rbp-20h] BYREF
  int v9; // [rsp+4Ch] [rbp-1Ch]

  v4 = a2;
  v6 = a2;
  if ( a2 == -2147022976 && (int)FECommon_CreatePlaceholderFile(*(_QWORD *)(a1 + 272), 128LL, 7LL) >= 0 )
  {
    if ( GetFileInformationByHandleEx(0LL, FileAttributeTagInfo, FileInformation, 8u) )
    {
      v6 = 0;
    }
    else
    {
      v6 = sub_1800B4744();
      if ( v6 < 0 )
        goto LABEL_11;
    }
    if ( v9 == -2147483627 )
    {
      v6 = -2147024713;
      if ( (a3 & 2) != 0 )
      {
        if ( sub_180464360(*(LPCWSTR *)(a1 + 272)) )
          v6 = 0;
        else
          v6 = sub_1800B4744();
      }
    }
  }
LABEL_11:
  if ( v6 >= 0 )
    return (unsigned int)v6;
  return v4;
}
