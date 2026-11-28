/*
 * XREFs of ?Initialize@CStaticPropertyControl@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x69B2D860
 * Callers:
 *     ?Initialize@CStaticPropertyControl@@W3AGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x699AD2B0 (-Initialize@CStaticPropertyControl@@W3AGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Initialize@CPropertyControlBase@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x698BD150 (-Initialize@CPropertyControlBase@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __userpurge CStaticPropertyControl::Initialize@<eax>(int a1@<esi>, int a2, _DWORD **a3, int a4)
{
  int v4; // edi
  size_t v6; // [esp-4h] [ebp-2Ch]
  void *v7; // [esp+Ch] [ebp-1Ch] BYREF
  LPVOID ppv; // [esp+10h] [ebp-18h] BYREF
  IID Buf2; // [esp+14h] [ebp-14h] BYREF

  v4 = CPropertyControlBase::Initialize(a2, a3, a4);
  if ( v4 >= 0 )
  {
    v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a3)(
           **a3,
           a3,
           &_GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
           &v7);
    if ( v4 >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, IID *, int))(*(_DWORD *)v7 + 12))(
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             v7,
             0,
             &Buf2,
             a1) >= 0 )
      {
        LODWORD(v6) = 16;
        if ( memcmp(&CLSID_DocPropStaticControl, &Buf2, v6) )
        {
          v4 = CoCreateInstance(&Buf2, 0, 3u, &_GUID_1572dd51_443c_44b0_ace4_38a005fc697e, &ppv);
          if ( v4 >= 0 )
          {
            v4 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD **, _DWORD))(*(_DWORD *)ppv + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv + 12),
                   ppv,
                   a3,
                   0);
            if ( v4 >= 0 )
              v4 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int))ppv)(
                     **(_DWORD **)ppv,
                     ppv,
                     &_GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
                     a2 + 176);
            (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          }
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  return v4;
}
