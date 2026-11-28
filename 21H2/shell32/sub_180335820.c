/*
 * XREFs of sub_180335820 @ 0x180335820
 * Callers:
 *     sub_180327C50 @ 0x180327C50 (sub_180327C50.c)
 *     sub_18032D710 @ 0x18032D710 (sub_18032D710.c)
 *     sub_1803356B4 @ 0x1803356B4 (sub_1803356B4.c)
 *     sub_180337154 @ 0x180337154 (sub_180337154.c)
 *     sub_180338064 @ 0x180338064 (sub_180338064.c)
 *     sub_180339014 @ 0x180339014 (sub_180339014.c)
 * Callees:
 *     sub_180331714 @ 0x180331714 (sub_180331714.c)
 *     sub_180331EE4 @ 0x180331EE4 (sub_180331EE4.c)
 *     sub_180337E80 @ 0x180337E80 (sub_180337E80.c)
 */

int __fastcall sub_180335820(__int64 a1)
{
  int result; // eax
  HWND HWND; // rax
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v7; // eax
  int cy; // ebx
  HWND v9; // rax
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF

  result = sub_180337E80();
  if ( !*(_BYTE *)(a1 + 245) )
  {
    if ( *(_BYTE *)(a1 + 312) )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
      result = IsWindowVisible(HWND);
      if ( result )
      {
        v10 = 0;
        v11 = 0;
        v4 = *(DirectUI::Element **)(a1 + 232);
        v5 = StrToID(L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(v4, v5);
        sub_180331714((DirectUI::NativeHWNDHost *)a1, Descendent, &v11, &v10);
        v7 = *(_DWORD *)(a1 + 240);
        if ( !v7 )
        {
          v7 = sub_180331EE4();
          *(_DWORD *)(a1 + 240) = v7;
        }
        cy = v10;
        if ( v10 > v7 )
          cy = v7;
        v9 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
        return SetWindowPos(v9, 0LL, 0, 0, v11, cy, 0x16u);
      }
    }
  }
  return result;
}
