/*
 * XREFs of ?GetSizeMax@CByValueConfirmationInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z @ 0x69BD25B0
 * Callers:
 *     ?GetSizeMax@CByValueConfirmationInterrupt@@WBA@AGJPAT_ULARGE_INTEGER@@@Z @ 0x699B0F10 (-GetSizeMax@CByValueConfirmationInterrupt@@WBA@AGJPAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     ?GetSizeMax@CByValueOperationInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z @ 0x69BD2610 (-GetSizeMax@CByValueOperationInterrupt@@UAGJPAT_ULARGE_INTEGER@@@Z.c)
 */

int __stdcall CByValueConfirmationInterrupt::GetSizeMax(unsigned __int16 **this, union _ULARGE_INTEGER *a2)
{
  int SizeMax; // edi
  unsigned __int16 *v3; // ecx
  DWORD v4; // eax
  DWORD v5; // ebx
  int v6; // eax
  DWORD v7; // ecx
  union _ULARGE_INTEGER v9; // [esp+8h] [ebp-8h] BYREF

  a2->QuadPart = 0LL;
  SizeMax = CByValueOperationInterrupt::GetSizeMax((CByValueOperationInterrupt *)this, &v9);
  if ( SizeMax >= 0 )
  {
    v3 = this[15];
    v4 = (v9.QuadPart + 9) >> 32;
    v5 = v9.LowPart + 9;
    v9.HighPart = v4;
    if ( v3 )
    {
      v6 = ILGetSizeAndDepth(v3, 0);
      v7 = (__PAIR64__(v9.HighPart, v6 + 2) + v5) >> 32;
      v5 += v6 + 2;
      v4 = v7;
    }
    a2->LowPart = v5;
    a2->HighPart = v4;
  }
  return SizeMax;
}
