/*
 * XREFs of sub_18048EBA0 @ 0x18048EBA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18048EBA0(__int64 a1, HWND a2, unsigned int a3, unsigned __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  __int64 v10; // rax

  if ( a3 == 275 && a4 == 1 )
  {
    if ( *(_QWORD *)(a1 + 208) )
    {
      v9 = *(_QWORD *)(a1 + 240);
      if ( v9 )
      {
        if ( *(_BYTE *)(a1 + 248) )
        {
          v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 280LL))(v9);
          if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 80LL))(v10, qword_1807073B0) )
            ++*(_DWORD *)(*(_QWORD *)(a1 + 480) + 40LL);
        }
      }
    }
  }
  return DirectUI::HWNDElement::WndProc((DirectUI::HWNDElement *)a1, a2, a3, a4, a5);
}
