/*
 * XREFs of ?_SetUnmappedElement@CXPContext@@IAEJPAVCXmlElement@@@Z @ 0x69C50554
 * Callers:
 *     ?InitForWriting@CXPContext@@QAEJPAV1@PBUXMLPROP_ITEM@@IPAVCXmlElement@@@Z @ 0x69C4DA66 (-InitForWriting@CXPContext@@QAEJPAV1@PBUXMLPROP_ITEM@@IPAVCXmlElement@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CXPContext::_SetUnmappedElement(CXPContext *this, struct CXmlElement *a2)
{
  int v3; // ecx
  int v4; // edi
  void *v6; // [esp+10h] [ebp-18h] BYREF
  int v7[4]; // [esp+14h] [ebp-14h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  v3 = *((_DWORD *)this + 6);
  v4 = 0;
  *((_DWORD *)this + 2) = a2;
  if ( v3 )
  {
    v6 = 0;
    v8 = 0;
    if ( (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)v3 + 16))(
           *(_DWORD *)(*(_DWORD *)v3 + 16),
           v3,
           &_GUID_00000000_0000_0000_c000_000000000046,
           &v6) >= 0 )
    {
      v7[0] = 0;
      LOBYTE(v8) = 1;
      v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, int *))v6)(
             **(_DWORD **)v6,
             v6,
             &IID_CUnmappedXmlStorage,
             v7);
      if ( v4 >= 0 )
        *((_DWORD *)this + 2) = *(_DWORD *)(v7[0] + 8);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v7);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v6);
  }
  return v4;
}
