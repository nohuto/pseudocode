/*
 * XREFs of sub_18054CF10 @ 0x18054CF10
 * Callers:
 *     sub_18015FBF0 @ 0x18015FBF0 (sub_18015FBF0.c)
 *     sub_18015FC00 @ 0x18015FC00 (sub_18015FC00.c)
 *     sub_18015FC10 @ 0x18015FC10 (sub_18015FC10.c)
 *     sub_18015FC20 @ 0x18015FC20 (sub_18015FC20.c)
 *     sub_18054C270 @ 0x18054C270 (sub_18054C270.c)
 *     sub_18054DDD0 @ 0x18054DDD0 (sub_18054DDD0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18054CF10(volatile signed __int32 *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch((void *)a1, &stru_1806013A0, a2, a3);
  if ( result < 0 )
  {
    v7 = 0x11D2FD1F2FE352EALL - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&a2->Data1 == 0x11D2FD1F2FE352EALL )
      v7 = 0x3EEB8E4FC000F4B1LL - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      _InterlockedIncrement(a1 + 20);
      *a3 = (void *)a1;
      return 0;
    }
  }
  return result;
}
