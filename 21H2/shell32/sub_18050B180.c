/*
 * XREFs of sub_18050B180 @ 0x18050B180
 * Callers:
 *     <none>
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804F9640 @ 0x1804F9640 (sub_1804F9640.c)
 *     sub_1804FF270 @ 0x1804FF270 (sub_1804FF270.c)
 *     sub_1805000E4 @ 0x1805000E4 (sub_1805000E4.c)
 *     sub_1805001D4 @ 0x1805001D4 (sub_1805001D4.c)
 *     sub_18050CD78 @ 0x18050CD78 (sub_18050CD78.c)
 *     sub_18050CFA8 @ 0x18050CFA8 (sub_18050CFA8.c)
 */

__int64 __fastcall sub_18050B180(__int64 a1, unsigned int a2)
{
  int v2; // edi
  __int64 v5; // rsi
  __int64 v6; // rcx

  v2 = 0;
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 5424) )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)qword_180703C30 + 40LL))(
        qword_180703C30,
        *(_QWORD *)(a1 + 5440),
        0LL);
      if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180703C30 + 24LL))(
             qword_180703C30,
             (unsigned int)dword_180700DFC) < 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)qword_180703C30 + 40LL))(
          qword_180703C30,
          *(_QWORD *)(a1 + 5464),
          0LL);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180703C30 + 24LL))(
          qword_180703C30,
          (unsigned int)dword_180700DFC);
      }
      else
      {
        sub_180048740((volatile __int64 *)(a1 + 5464), *(const WCHAR **)(a1 + 5440));
      }
    }
    v5 = *(_QWORD *)(a1 + 5528);
    if ( v5 )
    {
      if ( sub_1804F9640() )
        dword_180700DFC |= 8u;
      sub_1805001D4(v5, (IPropertyBag *)((a1 + 8) & -(__int64)(a1 != 40)));
      sub_1805000E4(v5, (IPropertyBag *)((a1 + 8) & -(__int64)(a1 != 40)));
    }
    v2 = sub_18050CFA8(a1 - 40, a2);
    if ( v2 >= 0 )
    {
      v2 = sub_18050CD78(a1 - 40);
      if ( v2 >= 0 )
      {
        v6 = *(_QWORD *)(a1 + 5528);
        if ( v6 )
          sub_1804FF270(v6, (a1 + 8) & -(__int64)(a1 != 40));
      }
    }
    SetWindowLongPtrW(*(HWND *)(a1 + 5408), 0, 0LL);
  }
  return (unsigned int)v2;
}
