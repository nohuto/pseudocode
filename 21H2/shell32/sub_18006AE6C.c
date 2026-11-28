/*
 * XREFs of sub_18006AE6C @ 0x18006AE6C
 * Callers:
 *     sub_1800E3888 @ 0x1800E3888 (sub_1800E3888.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void sub_18006AE6C()
{
  HWND Focus; // rbx
  int v1; // edi
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF
  void *ppvObject; // [rsp+50h] [rbp+8h] BYREF

  Focus = GetFocus();
  if ( Focus && IsWinEventHookInstalled(0x8005u) )
  {
    v1 = 0;
    if ( AccessibleObjectFromWindow(Focus, 0xFFFFFFFC, &stru_18062AAA0, &ppvObject) < 0 )
      goto LABEL_9;
    pvarg.vt = 3;
    memset(&pvarg.decVal.scale, 0, 22);
    if ( (*(int (__fastcall **)(void *, VARIANTARG *))(*(_QWORD *)ppvObject + 144LL))(ppvObject, &pvarg) >= 0
      && pvarg.vt == 3 )
    {
      NotifyWinEvent(0x8005u, Focus, -4, pvarg.lVal);
      v1 = 1;
    }
    VariantClear(&pvarg);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    if ( !v1 )
LABEL_9:
      NotifyWinEvent(0x8005u, Focus, -4, 0);
  }
}
