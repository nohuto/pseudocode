/*
 * XREFs of sub_1804C2C94 @ 0x1804C2C94
 * Callers:
 *     sub_1800EBA60 @ 0x1800EBA60 (sub_1800EBA60.c)
 * Callees:
 *     sub_1800EE624 @ 0x1800EE624 (sub_1800EE624.c)
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1804C29FC @ 0x1804C29FC (sub_1804C29FC.c)
 */

__int64 __fastcall sub_1804C2C94(__int64 a1, DirectUI::Element *a2, _DWORD *a3)
{
  unsigned __int16 v6; // ax
  __int64 result; // rax
  __int64 v8; // rbx
  int v9; // edx
  _QWORD *v10; // r9
  __int64 *v11; // [rsp+48h] [rbp+20h] BYREF

  v6 = StrToID(L"PreviewMetadataSpacer");
  result = (__int64)DirectUI::Element::FindDescendent(a2, v6);
  v8 = result;
  if ( result )
  {
    result = sub_1800EE624(a3, result);
    if ( (_DWORD)result != -1 )
    {
      v9 = *a3;
      if ( (*a3 & 0xFFFFFFF) - (_DWORD)result != 1 )
      {
        v10 = a3 + 2;
        if ( (v9 & 0x10000000) != 0 )
          v10 = (_QWORD *)*v10;
        memmove(
          &v10[(unsigned int)result],
          &v10[(unsigned int)(result + 1)],
          8LL * ((*a3 & 0xFFFFFFF) - (unsigned int)result - 1));
        v9 = *a3;
      }
      result = v9 ^ (v9 ^ (v9 - 1)) & 0xFFFFFFFu;
      *a3 = result;
    }
    if ( *(_DWORD *)(a1 + 48) == 3 )
    {
      result = *a3 & 0xFFFFFFF;
      if ( (unsigned int)result > 3 )
      {
        result = sub_1804C29FC((__int64)a3, 2u, &v11);
        if ( (int)result >= 0 )
        {
          result = (__int64)v11;
          *v11 = v8;
        }
      }
    }
  }
  return result;
}
