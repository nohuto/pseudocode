/*
 * XREFs of sub_18035A058 @ 0x18035A058
 * Callers:
 *     sub_18035C560 @ 0x18035C560 (sub_18035C560.c)
 *     sub_18035C810 @ 0x18035C810 (sub_18035C810.c)
 * Callees:
 *     sub_18035B108 @ 0x18035B108 (sub_18035B108.c)
 *     sub_18035B26C @ 0x18035B26C (sub_18035B26C.c)
 *     sub_18035B704 @ 0x18035B704 (sub_18035B704.c)
 *     sub_18035BD2C @ 0x18035BD2C (sub_18035BD2C.c)
 */

__int64 __fastcall sub_18035A058(__int64 a1, HWND a2, int a3, WPARAM a4, LPARAM lParam)
{
  int v5; // edi
  int v7; // r8d
  int v8; // r8d
  __int64 v9; // r8
  int v10; // r8d

  v5 = 0;
  v7 = a3 - 2;
  if ( v7 )
  {
    v8 = v7 - 5;
    if ( v8 )
    {
      v9 = (unsigned int)(v8 - 71);
      if ( (_DWORD)v9 )
      {
        v10 = v9 - 194;
        if ( v10 )
        {
          if ( v10 == 1 )
            sub_18035B108(a1, a2, (unsigned __int16)a4);
        }
        else
        {
          sub_18035B26C();
        }
      }
      else
      {
        return (int)sub_18035B704(a1, a2, v9, lParam);
      }
    }
    else
    {
      SendMessageW(*(HWND *)(a1 + 88), 7u, a4, lParam);
    }
  }
  else
  {
    sub_18035BD2C();
    SetWindowLongPtrW(a2, 16, 0LL);
  }
  return v5;
}
