/*
 * XREFs of sub_180334A40 @ 0x180334A40
 * Callers:
 *     sub_180329BB0 @ 0x180329BB0 (sub_180329BB0.c)
 * Callees:
 *     sub_18032DB38 @ 0x18032DB38 (sub_18032DB38.c)
 *     sub_18032DFE0 @ 0x18032DFE0 (sub_18032DFE0.c)
 */

void __fastcall sub_180334A40(DirectUI::NativeHWNDHost *a1, _DWORD *a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rdi
  const struct tagSIZE *DesiredSize; // rbx
  int v8; // eax
  int v9; // edx
  int v10; // eax
  int v11; // eax
  int v12; // [rsp+38h] [rbp+10h] BYREF
  int v13; // [rsp+3Ch] [rbp+14h]

  if ( a2 )
  {
    v2 = (DirectUI::Element *)*((_QWORD *)a1 + 29);
    if ( v2 )
    {
      v5 = StrToID(L"eltTileArea");
      Descendent = DirectUI::Element::FindDescendent(v2, v5);
      DesiredSize = DirectUI::Element::GetDesiredSize(Descendent);
      sub_18032DFE0(a1, (__int64)&v12);
      v8 = sub_18032DB38((__int64)a1);
      v9 = v13;
      a2[7] = v13 + v8;
      a2[9] = DesiredSize->cy + v9;
      DirectUI::Element::GetWidth(Descendent);
      v11 = v12 + v10;
      a2[8] = v11;
      a2[6] = v11;
    }
  }
}
