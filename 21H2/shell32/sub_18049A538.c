/*
 * XREFs of sub_18049A538 @ 0x18049A538
 * Callers:
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 *     sub_18008B16C @ 0x18008B16C (sub_18008B16C.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_180499080 @ 0x180499080 (sub_180499080.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 *     sub_18049C810 @ 0x18049C810 (sub_18049C810.c)
 * Callees:
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     sub_1801E0BF4 @ 0x1801E0BF4 (sub_1801E0BF4.c)
 *     sub_18020DE84 @ 0x18020DE84 (sub_18020DE84.c)
 */

__int64 __fastcall sub_18049A538(ITEMIDLIST *pv, _QWORD *a2, int a3)
{
  unsigned int v3; // edi
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  const WCHAR *v10; // rbx
  __int64 v11; // rax

  v3 = 0;
  *a2 = 0LL;
  if ( a3 )
  {
    v6 = a3 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 != 1 )
              return (unsigned int)-2147024809;
            v10 = L"SCOOBEPinned";
          }
          else
          {
            v10 = L"OOBEPinned";
          }
        }
        else
        {
          v10 = L"EnterprisePinned";
        }
      }
      else
      {
        v10 = L"OEMPinned";
      }
    }
    else
    {
      v10 = L"SystemPinned";
    }
  }
  else
  {
    v10 = L"UserPinned";
  }
  v11 = sub_18008A528(pv, -1091633122);
  if ( v11 )
  {
    *(_DWORD *)(v11 + 4) = -1091633152;
    sub_1801E0BF4(pv);
  }
  *a2 = sub_18020DE84(pv, -1091633122, v10);
  return v3;
}
