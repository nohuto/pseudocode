/*
 * XREFs of ?GetSizeMax@CByValueSingleConflictInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z @ 0x69BD2650
 * Callers:
 *     ?GetSizeMax@CByValueSingleConflictInterrupt@@WBA@AGJPAT_ULARGE_INTEGER@@@Z @ 0x699B0F30 (-GetSizeMax@CByValueSingleConflictInterrupt@@WBA@AGJPAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     ?GetSizeMax@CByValueOperationInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z @ 0x69BD2610 (-GetSizeMax@CByValueOperationInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z.c)
 */

int __stdcall CByValueSingleConflictInterrupt::GetSizeMax(unsigned __int16 **this, union _ULARGE_INTEGER *a2)
{
  int SizeMax; // ebx
  int v3; // esi
  _DWORD *v4; // edx
  int v5; // ecx
  bool v6; // cf
  union _ULARGE_INTEGER v8; // [esp+Ch] [ebp-8h] BYREF

  a2->QuadPart = 0LL;
  SizeMax = CByValueOperationInterrupt::GetSizeMax((CByValueOperationInterrupt *)this, &v8);
  if ( SizeMax >= 0 )
  {
    v3 = ILGetSizeAndDepth(this[15], 0) + 2;
    v5 = v3 + ILGetSizeAndDepth(this[16], v4) + 6;
    v6 = __CFADD__(v8.LowPart, v5);
    a2->LowPart = v8.LowPart + v5;
    a2->HighPart = v8.HighPart + v6;
  }
  return SizeMax;
}
