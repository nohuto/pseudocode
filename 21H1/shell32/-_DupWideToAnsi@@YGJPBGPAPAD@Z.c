/*
 * XREFs of ?_DupWideToAnsi@@YGJPBGPAPAD@Z @ 0x69A4B51F
 * Callers:
 *     _InitPropVariantFromStringEx@12 @ 0x69967266 (_InitPropVariantFromStringEx@12.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __fastcall _DupWideToAnsi(const WCHAR *a1, PSTR *a2)
{
  int v3; // eax
  int v4; // ebx
  int v5; // esi
  unsigned int v7; // [esp+0h] [ebp-14h]
  void **v8; // [esp+4h] [ebp-10h]
  void *v10; // [esp+10h] [ebp-4h] BYREF

  v3 = WideCharToMultiByte(0, 0, a1, -1, 0, 0, 0, 0);
  *a2 = 0;
  v4 = v3 + 1;
  v5 = ULongLongToULong((unsigned int)(v3 + 1), (unsigned int *)&v10);
  if ( v5 >= 0 )
  {
    v5 = CTCoAllocPolicy::Alloc((IMalloc *)1, v5, __PAIR64__((unsigned int)a2, (unsigned int)v10), v7, v8);
    if ( v5 >= 0 )
      SHUnicodeToAnsi(a1, *a2, v4);
  }
  return v5;
}
