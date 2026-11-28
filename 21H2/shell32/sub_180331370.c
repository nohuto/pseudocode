/*
 * XREFs of sub_180331370 @ 0x180331370
 * Callers:
 *     sub_180326670 @ 0x180326670 (sub_180326670.c)
 * Callees:
 *     sub_1803229DC @ 0x1803229DC (sub_1803229DC.c)
 *     sub_18032EB18 @ 0x18032EB18 (sub_18032EB18.c)
 *     sub_180330C00 @ 0x180330C00 (sub_180330C00.c)
 *     sub_180331238 @ 0x180331238 (sub_180331238.c)
 */

__int64 __fastcall sub_180331370(__int64 a1)
{
  __int64 result; // rax
  __int64 *v3; // rdi
  HSTRING *v4; // rax
  HSTRING string; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 376) )
  {
LABEL_6:
    if ( (int)result >= 0 )
      return result;
    goto LABEL_7;
  }
  v3 = (__int64 *)(a1 + 360);
  if ( *(_QWORD *)(a1 + 360) || (v4 = sub_1803229DC(&string), (int)RoGetActivationFactory(*v4, &unk_18061E9F8, v3) >= 0) )
  {
    if ( (int)sub_180330C00(a1, *v3) >= 0 )
    {
      result = sub_18032EB18(a1, *v3, *(_QWORD *)(a1 + 368));
      goto LABEL_6;
    }
  }
LABEL_7:
  sub_180331238((DirectUI::NativeHWNDHost *)a1, 3u);
  return 1LL;
}
