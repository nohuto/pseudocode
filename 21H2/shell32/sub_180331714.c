/*
 * XREFs of sub_180331714 @ 0x180331714
 * Callers:
 *     sub_180335820 @ 0x180335820 (sub_180335820.c)
 * Callees:
 *     sub_18032DFE0 @ 0x18032DFE0 (sub_18032DFE0.c)
 */

__int64 __fastcall sub_180331714(DirectUI::NativeHWNDHost *a1, DirectUI::Element *a2, _DWORD *a3, _DWORD *a4)
{
  const struct tagSIZE *DesiredSize; // rbx
  int Width; // eax
  __int64 result; // rax
  int v11; // [rsp+50h] [rbp+18h] BYREF
  int v12; // [rsp+54h] [rbp+1Ch]

  DesiredSize = DirectUI::Element::GetDesiredSize(a2);
  sub_18032DFE0(a1, (__int64)&v11);
  *a4 = v12 + DesiredSize->cy;
  Width = DirectUI::Element::GetWidth(a2);
  result = (unsigned int)(v11 + Width);
  *a3 = result;
  return result;
}
