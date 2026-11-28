/*
 * XREFs of sub_18002764C @ 0x18002764C
 * Callers:
 *     sub_1800270F8 @ 0x1800270F8 (sub_1800270F8.c)
 *     sub_1800275E0 @ 0x1800275E0 (sub_1800275E0.c)
 *     SHFormatDrive @ 0x180246FB0 (SHFormatDrive.c)
 *     sub_18051B99C @ 0x18051B99C (sub_18051B99C.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     sub_1800FEBB0 @ 0x1800FEBB0 (sub_1800FEBB0.c)
 */

_BOOL8 __fastcall sub_18002764C(LPCWSTR pszPath)
{
  BOOL v2; // ebx
  __int64 v4; // rcx
  __int64 v5; // [rsp+38h] [rbp+10h]
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( PathIsRootW(pszPath) && (int)sub_1800ABE14(pszPath) >= 0 )
  {
    if ( (int)sub_1800FEBB0(v5, &v6) >= 0 )
    {
      if ( (unsigned int)sub_1800ABDEC(v6) )
        v2 = (*(_BYTE *)(*(_QWORD *)(v4 + 576) + 32LL) & 0x40) != 0;
      ((void (*)(void))sub_1800AB7BC)();
    }
    sub_1800AB7BC(v5);
  }
  return v2;
}
