/*
 * XREFs of sub_18013BDBC @ 0x18013BDBC
 * Callers:
 *     sub_18013DF98 @ 0x18013DF98 (sub_18013DF98.c)
 *     sub_18013E024 @ 0x18013E024 (sub_18013E024.c)
 *     sub_18013E358 @ 0x18013E358 (sub_18013E358.c)
 * Callees:
 *     sub_18014864C @ 0x18014864C (sub_18014864C.c)
 */

__int64 __fastcall sub_18013BDBC(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  unsigned __int64 v3; // r9

  *(_DWORD *)sub_18014864C(a1 + 24, a2, a1, *a2) = 2;
  if ( v3 > 0xFFFF && *(int *)(v2 + 136) >= 0 )
    *(_DWORD *)(v2 + 136) = -2147483637;
  *(_WORD *)(v2 + 10) = v3;
  return v2;
}
