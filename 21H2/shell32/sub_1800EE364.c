/*
 * XREFs of sub_1800EE364 @ 0x1800EE364
 * Callers:
 *     sub_1800EBE88 @ 0x1800EBE88 (sub_1800EBE88.c)
 *     sub_1801056F8 @ 0x1801056F8 (sub_1801056F8.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180058B90 @ 0x180058B90 (sub_180058B90.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800EE9E0 @ 0x1800EE9E0 (sub_1800EE9E0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800EE364(__int64 *a1, unsigned int a2, _QWORD *a3)
{
  int v3; // ebx
  unsigned int *v7; // rax
  unsigned int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rax
  struct DirectUI::DUIXmlParser **v12; // rdi
  __int64 v13; // r8
  HINSTANCE v14; // rcx
  _QWORD *v16; // rax
  DirectUI::DUIXmlParser *v17; // rcx

  v3 = 0;
  *a3 = 0LL;
  if ( !a1[31] )
  {
    v16 = sub_180049F60(1);
    a1[31] = (__int64)v16;
    if ( !v16 )
      return (unsigned int)-2147024882;
  }
  v7 = (unsigned int *)a1[31];
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  v9 = 0;
  if ( v8 )
  {
    v10 = *((_QWORD *)v7 + 1);
    while ( 1 )
    {
      v11 = *(_QWORD *)(v10 + 8LL * v9);
      if ( *(_DWORD *)v11 == a2 )
        break;
      if ( ++v9 >= v8 )
        goto LABEL_8;
    }
    *a3 = *(_QWORD *)(v11 + 8);
  }
LABEL_8:
  if ( !*a3 )
  {
    v12 = (struct DirectUI::DUIXmlParser **)sub_1800B8AC0(0x18uLL);
    if ( !v12 )
      return (unsigned int)-2147024882;
    if ( a1[39] || (v3 = sub_1800EE9E0(a1), v3 >= 0) )
    {
      v14 = hInstance;
      v12[1] = 0LL;
      *(_DWORD *)v12 = a2;
      v12[2] = (struct DirectUI::DUIXmlParser *)a1;
      v3 = sub_180058B90(
             v14,
             a2,
             v13,
             0LL,
             v12 + 1,
             (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))sub_18010D0C0,
             v12);
      if ( v3 >= 0 )
      {
        if ( (unsigned int)sub_18003EE20(a1[31], 0x7FFFFFFF, (__int64)v12) == -1 )
        {
          v3 = -2147024882;
        }
        else
        {
          v3 = 0;
          *a3 = v12[1];
          v12 = 0LL;
        }
      }
    }
    if ( v12 )
    {
      v17 = v12[1];
      if ( v17 )
        DirectUI::DUIXmlParser::Destroy(v17);
      sub_18011498C(v12);
    }
  }
  return (unsigned int)v3;
}
