/*
 * XREFs of sub_180273710 @ 0x180273710
 * Callers:
 *     <none>
 * Callees:
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 *     sub_180276170 @ 0x180276170 (sub_180276170.c)
 *     sub_18027620C @ 0x18027620C (sub_18027620C.c)
 */

__int64 __fastcall sub_180273710(__int64 a1, char a2)
{
  unsigned int v4; // esi
  unsigned __int16 v5; // ax
  HCURSOR CursorW; // rax
  WPARAM v7; // rdi
  int v8; // ebx
  int v9; // ebx
  unsigned __int16 v10; // ax
  unsigned int v11; // eax

  v4 = 262402;
  if ( IsAppThemed() )
  {
    v5 = sub_180276170();
    if ( (unsigned int)sub_180004228(*(_QWORD *)(a1 + 16), v5, 0) )
    {
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
      SetCursor(CursorW);
      v7 = 2LL;
      v8 = a2 & 7;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 3 )
            v7 = 4LL;
        }
        else
        {
          v7 = 3LL;
        }
      }
      else
      {
        v7 = 1LL;
      }
      v10 = sub_18027620C();
      v11 = sub_180004228(*(_QWORD *)(a1 + 16), v10, 0);
      if ( v11 )
      {
        SendMessageW((HWND)v11, 0x402u, v7, 0LL);
        return 0;
      }
    }
  }
  return v4;
}
