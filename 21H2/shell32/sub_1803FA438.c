/*
 * XREFs of sub_1803FA438 @ 0x1803FA438
 * Callers:
 *     sub_1803F6FC0 @ 0x1803F6FC0 (sub_1803F6FC0.c)
 *     sub_1803F84E8 @ 0x1803F84E8 (sub_1803F84E8.c)
 *     sub_1803FAC50 @ 0x1803FAC50 (sub_1803FAC50.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180238F30 @ 0x180238F30 (sub_180238F30.c)
 *     sub_1803F5748 @ 0x1803F5748 (sub_1803F5748.c)
 *     sub_1803F6604 @ 0x1803F6604 (sub_1803F6604.c)
 *     sub_1803F9B04 @ 0x1803F9B04 (sub_1803F9B04.c)
 *     sub_1803F9EE8 @ 0x1803F9EE8 (sub_1803F9EE8.c)
 */

__int64 __fastcall sub_1803FA438(__int64 a1, int a2)
{
  __int64 v4; // rcx
  unsigned int v5; // esi
  __int64 v6; // rdx
  unsigned __int16 v7; // r8
  unsigned __int64 v8; // r9
  unsigned __int16 v9; // r8
  unsigned __int64 v10; // rax
  UINT v11; // ebx
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // rax
  __int64 v28; // rdx
  unsigned __int16 v29; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int64 v32; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v33; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v34[352]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[176]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR v36[176]; // [rsp+300h] [rbp+200h] BYREF
  WCHAR v37[176]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR v38[176]; // [rsp+5C0h] [rbp+4C0h] BYREF
  WCHAR v39[176]; // [rsp+720h] [rbp+620h] BYREF
  WCHAR String[176]; // [rsp+880h] [rbp+780h] BYREF

  v4 = *(_QWORD *)(a1 + 472);
  v5 = -2147467259;
  if ( v4 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 256) + 176LL) | *(_DWORD *)(*(_QWORD *)(a1 + 256) + 112LL) & 2 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v4 + 40LL))(v4, &v32);
      if ( a2 || v32 - *(_QWORD *)(a1 + 488) > 0x5DC )
      {
        if ( v32 < 0x2710 )
        {
          if ( v32 < 0xBB8 )
          {
            sub_1803F9EE8(a1, v6, v7);
          }
          else
          {
            v29 = StrToID(L"SProgressTime");
            Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v29);
            DirectUI::Element::SetAlpha(Descendent, 0);
          }
        }
        else
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, unsigned __int64 *))(**(_QWORD **)(a1 + 472) + 64LL))(
                 *(_QWORD *)(a1 + 472),
                 v34,
                 170LL,
                 &v33);
          if ( v5 || *(_DWORD *)(a1 + 420) || *(_QWORD *)(a1 + 552) || (v8 = v33, v33 >= 0x5265C00) )
          {
            *(_DWORD *)(a1 + 416) = 0;
            v22 = StrToID(L"SProgressTime");
            v23 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v22);
            DirectUI::Element::SetAlpha(v23, 0);
            v24 = StrToID(L"XProgressTimeLabel");
            v25 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v24);
            DirectUI::Element::SetAlpha(v25, 0);
            v26 = StrToID(L"XProgressTime");
            v27 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v26);
            DirectUI::Element::SetAlpha(v27, 0);
            if ( !*(_QWORD *)(a1 + 552) )
              sub_1803F6604(a1, v28, v9);
          }
          else if ( !*(_DWORD *)(a1 + 416) || sub_1803F5748(*(_QWORD *)(a1 + 496), v32, *(_QWORD *)(a1 + 504)) )
          {
            v10 = v32;
            *(_QWORD *)(a1 + 504) = v8;
            *(_QWORD *)(a1 + 496) = v10;
            sub_180238F30(0x8083u, Buffer, 0xAAu, v34);
            sub_180238F30(0x809Au, v36, 0xAAu, v34);
            sub_180238F30(0x8084u, v37, 0xAAu, v34);
            v11 = *(_DWORD *)(*(_QWORD *)(a1 + 256) + 128LL) != 0 ? 32903 : 32906;
            sub_180238F30(v11, v38, 0xAAu, Buffer);
            sub_180238F30(v11, v39, 0xAAu, v36);
            sub_180238F30(v11, String, 0xAAu, v37);
            v12 = StrToID(L"XProgressTime");
            v13 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v12);
            DirectUI::Element::SetContentString(v13, v38);
            v14 = StrToID(L"SProgressTime");
            v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v14);
            DirectUI::Element::SetContentString(v15, v39);
            v16 = StrToID(L"SProgressTime");
            v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v16);
            DirectUI::Element::SetAlpha(v17, 255);
            if ( *(_DWORD *)(*(_QWORD *)(a1 + 256) + 176LL) )
              SetWindowTextW(*(HWND *)(a1 + 280), String);
            if ( !*(_DWORD *)(a1 + 416) )
            {
              v18 = StrToID(L"XProgressTimeLabel");
              v19 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v18);
              DirectUI::Element::SetAlpha(v19, 255);
              v20 = StrToID(L"XProgressTime");
              v21 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v20);
              DirectUI::Element::SetAlpha(v21, 255);
            }
            *(_DWORD *)(a1 + 416) = 1;
          }
        }
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 256) + 176LL) )
          v5 = sub_1803F9B04(a1, v32, v9);
        *(_QWORD *)(a1 + 488) = v32;
      }
    }
  }
  return v5;
}
