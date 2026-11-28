/*
 * XREFs of sub_1801F5DF4 @ 0x1801F5DF4
 * Callers:
 *     sub_1801ED510 @ 0x1801ED510 (sub_1801ED510.c)
 *     sub_1801ED710 @ 0x1801ED710 (sub_1801ED710.c)
 *     sub_1801FA340 @ 0x1801FA340 (sub_1801FA340.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F5D80 @ 0x1801F5D80 (sub_1801F5D80.c)
 */

__int64 __fastcall sub_1801F5DF4(__int64 a1, int a2, _QWORD *a3)
{
  HRESULT v6; // esi
  __int64 v7; // rax
  HRESULT v8; // eax
  BOOL v9; // ecx
  BOOL v11; // [rsp+20h] [rbp-38h] BYREF
  DWORD value; // [rsp+24h] [rbp-34h] BYREF
  DWORD v13; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = 0;
  if ( PSPropertyBag_ReadDWORD(*(IPropertyBag **)(a1 + 688), L"ExtensionCompletionState", &value) >= 0 )
  {
    if ( (value & 2) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 880);
LABEL_6:
      *a3 = v7;
      goto LABEL_7;
    }
    if ( (value & 1) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 816);
      goto LABEL_6;
    }
  }
LABEL_7:
  if ( !*a3 )
  {
    v6 = PSPropertyBag_ReadDWORD(*(IPropertyBag **)(a1 + 688), L"CurrentExt", &v13);
    if ( v6 >= 0 )
    {
      if ( (signed int)v13 <= **(_DWORD **)(a1 + 792) )
      {
        if ( v13 )
        {
          return (unsigned int)sub_1801F5D80(a1, v13, a2, a3);
        }
        else
        {
          v8 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 688), L"Erase", &v11);
          v9 = v11;
          if ( v8 < 0 )
            v9 = 0;
          *a3 = *(_QWORD *)((v9 ? 0x20 : 0) + a1 + 808);
        }
      }
      else
      {
        *a3 = *(_QWORD *)(a1 + 816);
      }
    }
  }
  return (unsigned int)v6;
}
