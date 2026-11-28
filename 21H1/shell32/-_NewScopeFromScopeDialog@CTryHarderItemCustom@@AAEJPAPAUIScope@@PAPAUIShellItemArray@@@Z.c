/*
 * XREFs of ?_NewScopeFromScopeDialog@CTryHarderItemCustom@@AAEJPAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69A8CC72
 * Callers:
 *     ?OnInvoke@CTryHarderItemCustom@@UAGJPAUIUnknown@@@Z @ 0x69A8B4D0 (-OnInvoke@CTryHarderItemCustom@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CTryHarderItemCustom::_NewScopeFromScopeDialog@<eax>(
        CTryHarderItemCustom *this@<ecx>,
        int a2@<esi>,
        struct IScope **a3,
        struct IShellItemArray **a4)
{
  int v4; // edi
  int v5; // edi
  int v6; // eax
  LPVOID ppv; // [esp+10h] [ebp-210h] BYREF
  WCHAR Buffer[260]; // [esp+14h] [ebp-20Ch] BYREF

  *a4 = 0;
  *a3 = 0;
  v4 = CoCreateInstance(&CLSID_ScopeDialog, 0, 3u, &_GUID_709a7be5_63f9_4568_a1ee_2f4c4a38978e, &ppv);
  if ( v4 >= 0 )
  {
    LoadStringW(g_hinst, 0x5B31u, Buffer, 260);
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, WCHAR *, int))(*(_DWORD *)ppv + 36))(
           *(_DWORD *)(*(_DWORD *)ppv + 36),
           ppv,
           Buffer,
           a2);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 32))(*(_DWORD *)(*(_DWORD *)ppv + 32), ppv, 8);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               *((_DWORD *)this + 10));
        if ( v4 >= 0 )
        {
          v5 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, struct IScope **))(*(_DWORD *)ppv + 20))(
                 *(_DWORD *)(*(_DWORD *)ppv + 20),
                 ppv,
                 &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                 a3);
          v6 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, struct IShellItemArray **))(*(_DWORD *)ppv + 28))(
                 *(_DWORD *)(*(_DWORD *)ppv + 28),
                 ppv,
                 &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 a4);
          v4 = v5 < 0 && v6 < 0;
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
