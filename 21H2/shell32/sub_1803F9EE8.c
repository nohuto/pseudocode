/*
 * XREFs of sub_1803F9EE8 @ 0x1803F9EE8
 * Callers:
 *     sub_1803F84E8 @ 0x1803F84E8 (sub_1803F84E8.c)
 *     sub_1803FA438 @ 0x1803FA438 (sub_1803FA438.c)
 *     sub_1803FAC50 @ 0x1803FAC50 (sub_1803FAC50.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_18001BF64 @ 0x18001BF64 (sub_18001BF64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180238F30 @ 0x180238F30 (sub_180238F30.c)
 *     sub_1803F6604 @ 0x1803F6604 (sub_1803F6604.c)
 */

__int64 __fastcall sub_1803F9EE8(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  LONGLONG v8; // rcx
  __int64 v9; // rax
  UINT v10; // ecx
  __int64 v11; // rdx
  unsigned __int16 v12; // r8
  __int64 v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  void *v21; // [rsp+20h] [rbp-E0h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszBuf[56]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v24[104]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR Buffer[176]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR v26[176]; // [rsp+2E0h] [rbp+1E0h] BYREF

  if ( (int)sub_180013534(
              hInstance,
              32904LL,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
              v21,
              (char *)hMem) >= 0 )
  {
    v4 = StrToID(L"XProgressSpeed");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v4);
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)hMem[0]);
    v6 = StrToID(L"XProgressTime");
    v7 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v6);
    DirectUI::Element::SetContentString(v7, (const unsigned __int16 *)hMem[0]);
    v8 = *(_QWORD *)(a1 + 520);
    if ( v8 && *(_QWORD *)(a1 + 536) )
    {
      StrFormatByteSizeW(v8, pszBuf, 0x32u);
      sub_18001BF64(*(_QWORD *)(a1 + 536), v24, 0x64u);
      v9 = *(_QWORD *)(a1 + 536);
      if ( *(_DWORD *)(a1 + 424) )
      {
        sub_180238F30(32894 - (v9 != 1), Buffer, 0xAAu, v24);
      }
      else
      {
        v10 = 32920;
        if ( v9 != 1 )
          v10 = 32898;
        sub_180238F30(v10, Buffer, 0xAAu, v24, pszBuf);
      }
      sub_180238F30(0x8081u, v26, 0xAAu, Buffer);
      v13 = *(_QWORD *)(a1 + 256);
      if ( (*(_BYTE *)(v13 + 168) & 0x10) != 0 || *(_DWORD *)(v13 + 172) == 12 )
      {
        sub_1803F6604(a1, v11, v12);
      }
      else
      {
        v14 = StrToID(L"SProgressTime");
        v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v14);
        DirectUI::Element::SetContentString(v15, v26);
        v16 = StrToID(L"SProgressTime");
        v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v16);
        DirectUI::Element::SetAlpha(v17, 255);
      }
      v18 = StrToID(L"XProgressItems");
      v19 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v18);
      DirectUI::Element::SetContentString(v19, v26);
    }
    LocalFree(hMem[0]);
  }
  return 0LL;
}
