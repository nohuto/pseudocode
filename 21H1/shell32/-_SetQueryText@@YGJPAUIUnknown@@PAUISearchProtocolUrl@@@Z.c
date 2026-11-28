/*
 * XREFs of ?_SetQueryText@@YGJPAUIUnknown@@PAUISearchProtocolUrl@@@Z @ 0x69A62D71
 * Callers:
 *     ?_LaunchSearch@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A6252B (-_LaunchSearch@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

int __usercall _SetQueryText@<eax>(int a1@<edx>, IUnknown *a2@<ecx>, int a3@<esi>)
{
  int v4; // edi
  void *ppvOut; // [esp+8h] [ebp-1054h] BYREF
  void *v7; // [esp+Ch] [ebp-1050h] BYREF
  unsigned int v8[1042]; // [esp+10h] [ebp-104Ch] BYREF

  v4 = 0;
  if ( IUnknown_QueryService(a2, (const GUID *const)&SID_SNavBar, &_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &ppvOut) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int *, GUID *, void **, int))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           OID_OSearchControl,
           &_GUID_111f7c32_0546_4227_8b7f_c53a0b114a0f,
           &v7,
           a3) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v7 + 48))(
             *(_DWORD *)(*(_DWORD *)v7 + 48),
             v7,
             v8,
             2084) >= 0 )
        v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 20))(
               *(_DWORD *)(*(_DWORD *)a1 + 20),
               a1,
               v8);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v4;
}
