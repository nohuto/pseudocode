/*
 * XREFs of ?Create_LinkPropData@@YGPAULINKPROP_DATA@@XZ @ 0x69C49B02
 * Callers:
 *     _AddLinkPage@12 @ 0x69C4B26E (_AddLinkPage@12.c)
 * Callees:
 *     <none>
 */

struct LINKPROP_DATA *__stdcall Create_LinkPropData()
{
  _DWORD *v0; // esi
  SIZE_T v2; // [esp-4h] [ebp-8h]

  LODWORD(v2) = 1092;
  v0 = LocalAlloc(0x40u, v2);
  if ( v0 )
  {
    *v0 = 1;
    v0[9] = CreateEventW(0, 1, 0, 0);
  }
  return (struct LINKPROP_DATA *)v0;
}
