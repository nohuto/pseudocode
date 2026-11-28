/*
 * XREFs of sub_1805A98F8 @ 0x1805A98F8
 * Callers:
 *     sub_1801EA204 @ 0x1801EA204 (sub_1801EA204.c)
 * Callees:
 *     sub_1800536A0 @ 0x1800536A0 (sub_1800536A0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_1805A98F8(__int64 a1, _DWORD *a2)
{
  unsigned int v3; // ecx
  __int64 v4; // rcx
  __int64 pData; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+38h] [rbp-10h]
  int v8; // [rsp+3Ch] [rbp-Ch]
  HANDLE hObject; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0;
  if ( *(_DWORD *)(a1 + 40) )
  {
    pData = a1;
    if ( SHCreateThreadWithHandle(sub_1805A99A0, &pData, 8u, 0LL, &hObject) )
    {
      sub_1800536A0(v4, &hObject, 1u, 0xFFFFFFFF, 0x1CFFu, 0);
      CloseHandle(hObject);
      v3 = v7;
      if ( v7 >= 0 )
        *a2 = v8;
    }
    else
    {
      return (unsigned int)sub_1800B4744();
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
