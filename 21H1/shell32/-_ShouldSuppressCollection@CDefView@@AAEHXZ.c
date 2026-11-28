/*
 * XREFs of ?_ShouldSuppressCollection@CDefView@@AAEHXZ @ 0x699120D8
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB (-_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnCreate@CDefView@@AAEJPAUHWND__@@@Z @ 0x69950FD1 (-_OnCreate@CDefView@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

BOOL __thiscall CDefView::_ShouldSuppressCollection(CDefView *this)
{
  BOOL v2; // ebx
  int v3; // edx
  int (__thiscall *v5)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, void **); // ecx
  size_t v6; // [esp-4h] [ebp-44h]
  void *v7; // [esp+Ch] [ebp-34h] BYREF
  void *v8; // [esp+10h] [ebp-30h] BYREF
  void *v9; // [esp+14h] [ebp-2Ch] BYREF
  _BYTE Buf1[16]; // [esp+18h] [ebp-28h] BYREF
  _BYTE Buf2[16]; // [esp+28h] [ebp-18h] BYREF
  unsigned int v12; // [esp+38h] [ebp-8h] BYREF

  v2 = 0;
  v3 = *((_DWORD *)this + 103);
  *((_DWORD *)this + 61) = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v3 + 12))(
         *(_DWORD *)(*(_DWORD *)v3 + 12),
         v3,
         0,
         &BHID_SFViewObject,
         &_GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
         &v7) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v7 + 12))(*(_DWORD *)(*(_DWORD *)v7 + 12), v7, &v9) >= 0 )
    {
      if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v9)(
             **(_DWORD **)v9,
             v9,
             &_GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
             &v8) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v8 + 12))(
               *(_DWORD *)(*(_DWORD *)v8 + 12),
               v8,
               &v12) >= 0 )
        {
          if ( v12 == 19 )
          {
            v2 = 1;
          }
          else if ( (v12 == 4 || v12 == 3) && (int)IUnknown_GetClassID(*((_DWORD *)this + 77), Buf2) >= 0 )
          {
            LODWORD(v6) = 16;
            if ( !memcmp(&CLSID_ControlPanelCategory, Buf2, v6)
              || (LODWORD(v6) = 16, !memcmp(&CLSID_ControlPanel, Buf2, v6)) )
            {
              v2 = 1;
              *((_DWORD *)this + 61) = 1;
              *((_DWORD *)this + 126) = 1;
            }
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    if ( v2 )
    {
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, const GUID *, GUID *, void **))(**((_DWORD **)this + 103) + 12);
      if ( v5(v5, *((_DWORD *)this + 103), 0, &BHID_SFViewObject, &_GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb, &v9) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, _BYTE *))(*(_DWORD *)v9 + 12))(
               *(_DWORD *)(*(_DWORD *)v9 + 12),
               v9,
               Buf1) >= 0 )
        {
          LODWORD(v6) = 16;
          v2 = memcmp(Buf1, &FOLDERTYPEID_OpenSearch, v6) != 0;
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
    }
  }
  return v2;
}
