/*
 * XREFs of sub_18049EC98 @ 0x18049EC98
 * Callers:
 *     sub_18049F8A4 @ 0x18049F8A4 (sub_18049F8A4.c)
 *     sub_1804A0264 @ 0x1804A0264 (sub_1804A0264.c)
 *     sub_1804A0434 @ 0x1804A0434 (sub_1804A0434.c)
 *     sub_1804A05DC @ 0x1804A05DC (sub_1804A05DC.c)
 *     sub_1804A0998 @ 0x1804A0998 (sub_1804A0998.c)
 *     sub_1804A0AC4 @ 0x1804A0AC4 (sub_1804A0AC4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18049EC98(__int64 a1)
{
  unsigned int v1; // edx

  v1 = *(_DWORD *)(a1 + 44);
  if ( v1 )
  {
    v1 = WaitForSingleObject(*(HANDLE *)(a1 + 24), 0) != 0;
    *(_DWORD *)(a1 + 44) = v1;
  }
  return v1;
}
