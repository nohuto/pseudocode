/*
 * XREFs of sub_18054C850 @ 0x18054C850
 * Callers:
 *     <none>
 * Callees:
 *     ILCloneFirst @ 0x180044CD0 (ILCloneFirst.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18054C850(__int64 a1, LPVOID *a2, _QWORD *a3, LPVOID *a4)
{
  unsigned __int16 *v8; // rcx
  LPVOID v9; // rax
  __int64 v10; // rax
  void (__fastcall ***v11)(_QWORD, const IID *, _QWORD *); // rcx

  if ( a2 )
  {
    v8 = *(unsigned __int16 **)(*(_QWORD *)(a1 + 56) + 128LL);
    if ( v8 )
      v9 = SHELL32_20(v8);
    else
      v9 = 0LL;
    *a2 = v9;
  }
  if ( a3 )
  {
    *a3 = 0LL;
    v10 = *(_QWORD *)(a1 + 56);
    if ( v10 )
    {
      v11 = *(void (__fastcall ****)(_QWORD, const IID *, _QWORD *))(v10 + 104);
      if ( v11 )
        (**v11)(v11, &stru_18061F0F8, a3);
    }
  }
  if ( a4 )
    *a4 = ILCloneFirst(*(LPCITEMIDLIST *)(a1 + 64));
  if ( (!a2 || *a2) && (!a3 || *a3) && (!a4 || *a4) )
    return 0LL;
  if ( a3 && *a3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 16LL))(*a3);
  if ( a2 )
    CoTaskMemFree(*a2);
  if ( a4 )
    CoTaskMemFree(*a4);
  return 2147942414LL;
}
