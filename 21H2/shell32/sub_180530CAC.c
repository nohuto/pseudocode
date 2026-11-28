/*
 * XREFs of sub_180530CAC @ 0x180530CAC
 * Callers:
 *     sub_180329110 @ 0x180329110 (sub_180329110.c)
 *     sub_18032E9A8 @ 0x18032E9A8 (sub_18032E9A8.c)
 *     sub_180330E04 @ 0x180330E04 (sub_180330E04.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180530CAC(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *Children; // rax
  DirectUI::Value *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v4);
  if ( Children )
    v1 = *Children & 0xFFFFFFF;
  DirectUI::Value::Release(v4);
  return v1;
}
