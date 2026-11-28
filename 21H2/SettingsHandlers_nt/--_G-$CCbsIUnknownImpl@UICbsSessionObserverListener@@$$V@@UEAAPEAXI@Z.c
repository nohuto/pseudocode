/*
 * XREFs of ??_G?$CCbsIUnknownImpl@UICbsSessionObserverListener@@$$V@@UEAAPEAXI@Z @ 0x1801696C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall CCbsIUnknownImpl<ICbsSessionObserverListener,>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  __int64 v3; // r8

  *a1 = &CCbsIUnknownImpl<ICbsSessionObserverListener,>::`vftable'{for `CCbsIUnknownImpl<ICbsSessionObserverListener,>'};
  *(_QWORD *)((char *)a1 + *(int *)(a1[1] + 4LL) + 8) = &CCbsIUnknownImpl<ICbsSessionObserverListener,>::`vftable'{for `ICbsSessionObserverListener'};
  v3 = *(int *)(a1[1] + 4LL);
  *(_DWORD *)((char *)a1 + v3 + 4) = v3 - 24;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
