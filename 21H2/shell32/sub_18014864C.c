/*
 * XREFs of sub_18014864C @ 0x18014864C
 * Callers:
 *     sub_18013BDBC @ 0x18013BDBC (sub_18013BDBC.c)
 *     sub_180146DBC @ 0x180146DBC (sub_180146DBC.c)
 *     sub_1801486F4 @ 0x1801486F4 (sub_1801486F4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18014864C(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 104);
  if ( v1 )
    return a1 + 4 * v1;
  *(_BYTE *)a1 = 1;
  return a1 + 4;
}
