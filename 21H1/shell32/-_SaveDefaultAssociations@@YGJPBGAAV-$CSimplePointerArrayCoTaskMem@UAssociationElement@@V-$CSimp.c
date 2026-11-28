/*
 * XREFs of ?_SaveDefaultAssociations@@YGJPBGAAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x69BD854A
 * Callers:
 *     ?ExportDefaultAssociationsXml@@YGJPBG@Z @ 0x69BD771C (-ExportDefaultAssociationsXml@@YGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __fastcall _SaveDefaultAssociations(const WCHAR *a1, _DWORD *a2)
{
  _DWORD *v2; // ebx
  unsigned int v4; // edi
  HRESULT XmlWriter; // esi
  int v6; // ebx
  IStream *ppstm; // [esp+14h] [ebp-18h] BYREF
  void *ppvObject[4]; // [esp+18h] [ebp-14h] BYREF
  int v11; // [esp+28h] [ebp-4h]

  v2 = a2;
  v4 = 0;
  ppstm = 0;
  v11 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppstm);
  XmlWriter = SHCreateStreamOnFileEx(a1, 0x1001u, 0, 0, 0, &ppstm);
  if ( XmlWriter >= 0 )
  {
    ppvObject[0] = 0;
    LOBYTE(v11) = 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppvObject);
    XmlWriter = CreateXmlWriter(&_GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, ppvObject, 0);
    if ( XmlWriter >= 0 )
    {
      XmlWriter = (*(int (__thiscall **)(_DWORD, void *, IStream *))(*(_DWORD *)ppvObject[0] + 12))(
                    *(_DWORD *)(*(_DWORD *)ppvObject[0] + 12),
                    ppvObject[0],
                    ppstm);
      if ( XmlWriter >= 0 )
      {
        XmlWriter = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppvObject[0] + 20))(
                      *(_DWORD *)(*(_DWORD *)ppvObject[0] + 20),
                      ppvObject[0],
                      1,
                      1);
        if ( XmlWriter >= 0 )
        {
          XmlWriter = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppvObject[0] + 104))(
                        *(_DWORD *)(*(_DWORD *)ppvObject[0] + 104),
                        ppvObject[0],
                        0);
          if ( XmlWriter >= 0 )
          {
            XmlWriter = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const WCHAR *, _DWORD))(*(_DWORD *)ppvObject[0]
                                                                                             + 108))(
                          *(_DWORD *)(*(_DWORD *)ppvObject[0] + 108),
                          ppvObject[0],
                          0,
                          L"DefaultAssociations",
                          0);
            if ( XmlWriter >= 0 )
            {
              do
              {
                if ( v4 >= v2[1] )
                  break;
                v6 = *(_DWORD *)(*v2 + 4 * v4);
                XmlWriter = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const WCHAR *, _DWORD))(*(_DWORD *)ppvObject[0]
                                                                                                 + 108))(
                              *(_DWORD *)(*(_DWORD *)ppvObject[0] + 108),
                              ppvObject[0],
                              0,
                              L"Association",
                              0);
                if ( XmlWriter >= 0 )
                {
                  XmlWriter = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const WCHAR *, _DWORD, int))(*(_DWORD *)ppvObject[0] + 28))(
                                *(_DWORD *)(*(_DWORD *)ppvObject[0] + 28),
                                ppvObject[0],
                                0,
                                L"Identifier",
                                0,
                                v6);
                  if ( XmlWriter >= 0 )
                  {
                    XmlWriter = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const WCHAR *, _DWORD, int))(*(_DWORD *)ppvObject[0] + 28))(
                                  *(_DWORD *)(*(_DWORD *)ppvObject[0] + 28),
                                  ppvObject[0],
                                  0,
                                  L"ProgId",
                                  0,
                                  v6 + 1040);
                    if ( XmlWriter >= 0 )
                    {
                      if ( *(_WORD *)(v6 + 520) )
                        XmlWriter = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const WCHAR *, _DWORD, int))(*(_DWORD *)ppvObject[0] + 28))(
                                      *(_DWORD *)(*(_DWORD *)ppvObject[0] + 28),
                                      ppvObject[0],
                                      0,
                                      L"ApplicationName",
                                      0,
                                      v6 + 520);
                      if ( XmlWriter >= 0 )
                        XmlWriter = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject[0] + 60))(
                                      *(_DWORD *)(*(_DWORD *)ppvObject[0] + 60),
                                      ppvObject[0]);
                    }
                  }
                }
                v2 = a2;
                ++v4;
              }
              while ( XmlWriter >= 0 );
              if ( XmlWriter >= 0 )
              {
                XmlWriter = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject[0] + 56))(
                              *(_DWORD *)(*(_DWORD *)ppvObject[0] + 56),
                              ppvObject[0]);
                if ( XmlWriter >= 0 )
                  XmlWriter = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject[0] + 124))(
                                *(_DWORD *)(*(_DWORD *)ppvObject[0] + 124),
                                ppvObject[0]);
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppvObject);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppstm);
  return XmlWriter;
}
