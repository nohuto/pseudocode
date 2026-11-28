/*
 * XREFs of sub_18032F42C @ 0x18032F42C
 * Callers:
 *     sub_180332758 @ 0x180332758 (sub_180332758.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18032F2CC @ 0x18032F2CC (sub_18032F2CC.c)
 *     sub_18032F320 @ 0x18032F320 (sub_18032F320.c)
 *     sub_18033C0EC @ 0x18033C0EC (sub_18033C0EC.c)
 *     sub_180475D8C @ 0x180475D8C (sub_180475D8C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18032F42C(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element *a4)
{
  unsigned int v5; // r13d
  int v7; // edi
  struct DirectUI::Element *v8; // r14
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rsi
  int SystemMetricsForDpi; // ebx
  float Width; // xmm6_4
  __int64 v13; // rdi
  DirectUI::Value *Int; // rbx
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  DirectUI::Value *v19; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+30h] [rbp-D8h]
  DirectUI::Element *v21; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 v23[264]; // [rsp+48h] [rbp-C0h] BYREF

  v5 = a3;
  LODWORD(v20) = a2;
  v7 = sub_18033C0EC(a1, a2, a3, &v19);
  if ( v7 >= 0 )
  {
    memset(v23, 0, 0x208uLL);
    v7 = sub_180093F10((char *)v23, 260LL, (const char *)L"eltTile%u", v5);
    v8 = v19;
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetID(v19, v23);
      if ( v7 >= 0 )
      {
        v21 = a4;
        v22 = 0;
        DirectUI::Element::StartDefer(a4, &v22);
        v7 = DirectUI::Element::Add(a4, v8);
        if ( v7 >= 0 )
        {
          v9 = StrToID(L"eltTileContents");
          Descendent = DirectUI::Element::FindDescendent(v8, v9);
          SystemMetricsForDpi = GetSystemMetricsForDpi(2, 0x60u);
          Width = (float)(int)DirectUI::Element::GetWidth(a4);
          v13 = (unsigned int)((int)(float)(Width / DirectUI::Element::GetElementScaleFactor(a4)) - SystemMetricsForDpi);
          Int = (DirectUI::Value *)DirectUI::Value::CreateInt(v13, 1LL);
          v19 = 0LL;
          sub_18006A184(&v19);
          v19 = Int;
          DirectUI::Element::SetValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            Int);
          sub_180475D8C(Descendent, (unsigned int)v13);
          v7 = sub_18032F320(a1, v20, v8);
          if ( v7 >= 0 )
          {
            v7 = sub_18032F2CC(a1, v8);
            if ( v7 >= 0 )
            {
              DirectUI::Element::AddListener(
                v8,
                (struct DirectUI::IElementListener *)((a1 + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)));
              *(_QWORD *)(a1 + 152) = v8;
              v8 = 0LL;
              *(_DWORD *)(a1 + 540) = v5;
              v15 = *(DirectUI::Element **)(a1 + 152);
              v16 = StrToID(L"eltPauseButton");
              v17 = DirectUI::Element::FindDescendent(v15, v16);
              if ( (*(_BYTE *)(a1 + 168) & 2) != 0 )
              {
                if ( v17 )
                  DirectUI::Element::SetVisible(v17, 0);
              }
            }
          }
          sub_18006A184(&v19);
        }
        sub_1800D30DC((__int64)&v21);
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  return (unsigned int)v7;
}
