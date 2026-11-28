/*
 * XREFs of sub_1804A6700 @ 0x1804A6700
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifyDeregister @ 0x18007B900 (SHChangeNotifyDeregister.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A6324 @ 0x1804A6324 (sub_1804A6324.c)
 */

LRESULT __fastcall sub_1804A6700(__int64 a1, HWND a2, UINT a3, void *a4, LPARAM lParam)
{
  __int64 v5; // rbx
  __int64 v8; // rcx
  ULONG v9; // ecx

  v5 = 0LL;
  switch ( a3 )
  {
    case 2u:
      v9 = *(_DWORD *)(a1 + 48);
      if ( v9 )
      {
        SHChangeNotifyDeregister(v9);
        *(_DWORD *)(a1 + 48) = 0;
      }
      break;
    case 0x113u:
      KillTimer(a2, (unsigned int)a4);
      v8 = *(_QWORD *)(a1 + 40);
      if ( v8 && a4 == (void *)1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
      break;
    case 0x4D0u:
      sub_1804A6324(a1 - 24, a4, lParam);
      break;
    default:
      return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  return v5;
}
