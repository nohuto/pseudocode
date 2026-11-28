/*
 * XREFs of ?_WriteFragmentToString@COpenSearchLocationCreator@@AAEJPAUIUnknown@@PAPAG@Z @ 0x69C9EA14
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AAEJXZ @ 0x69C9D9CD (-_FinalizeLocation@COpenSearchLocationCreator@@AAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Process@PropsToXmlEngine@@QAEJPAUIXmlWriter@@PBUXMLPROP_ITEM@@PAUIUnknown@@@Z @ 0x69C4DDFB (-Process@PropsToXmlEngine@@QAEJPAUIXmlWriter@@PBUXMLPROP_ITEM@@PAUIUnknown@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C9D5A0 (-GetXP_Map_PropertyMapList@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 */

HRESULT __thiscall COpenSearchLocationCreator::_WriteFragmentToString(
        COpenSearchLocationCreator *this,
        struct IUnknown *a2,
        unsigned __int16 **a3)
{
  HRESULT XP_Map_PropertyMapList; // edi
  CHAR *v4; // ebx
  unsigned int v5; // esi
  int v6; // ecx
  unsigned __int16 *v7; // esi
  int v9; // [esp-4h] [ebp-3Ch]
  unsigned int v10; // [esp+0h] [ebp-38h]
  void **v11; // [esp+4h] [ebp-34h]
  void *pv; // [esp+14h] [ebp-24h] BYREF
  ULARGE_INTEGER pui; // [esp+18h] [ebp-20h] BYREF
  LPSTREAM ppstm; // [esp+20h] [ebp-18h] BYREF
  void *ppvObject; // [esp+24h] [ebp-14h] BYREF
  int v16; // [esp+34h] [ebp-4h]

  ppvObject = 0;
  v16 = 0;
  XP_Map_PropertyMapList = CreateXmlWriter(&_GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0);
  if ( XP_Map_PropertyMapList >= 0 )
  {
    ppstm = 0;
    LOBYTE(v16) = 1;
    XP_Map_PropertyMapList = CreateStreamOnHGlobal(0, 1, &ppstm);
    if ( XP_Map_PropertyMapList >= 0 )
    {
      XP_Map_PropertyMapList = (*(int (__thiscall **)(_DWORD, void *, LPSTREAM))(*(_DWORD *)ppvObject + 12))(
                                 *(_DWORD *)(*(_DWORD *)ppvObject + 12),
                                 ppvObject,
                                 ppstm);
      if ( XP_Map_PropertyMapList >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppvObject + 20))(
          *(_DWORD *)(*(_DWORD *)ppvObject + 20),
          ppvObject,
          1,
          1);
        XP_Map_PropertyMapList = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppvObject + 20))(
                                   *(_DWORD *)(*(_DWORD *)ppvObject + 20),
                                   ppvObject,
                                   4,
                                   1);
        if ( XP_Map_PropertyMapList >= 0 )
        {
          XP_Map_PropertyMapList = GetXP_Map_PropertyMapList((struct XMLPROP_ITEM **)&pv);
          if ( XP_Map_PropertyMapList >= 0 )
          {
            pui.QuadPart = 0LL;
            XP_Map_PropertyMapList = PropsToXmlEngine::Process(
                                       (PropsToXmlEngine *)&pui,
                                       (struct IXmlWriter *)ppvObject,
                                       (const struct XMLPROP_ITEM *)pv,
                                       a2);
            if ( XP_Map_PropertyMapList >= 0 )
            {
              XP_Map_PropertyMapList = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject + 124))(
                                         *(_DWORD *)(*(_DWORD *)ppvObject + 124),
                                         ppvObject);
              if ( XP_Map_PropertyMapList >= 0 )
              {
                XP_Map_PropertyMapList = IStream_Reset(ppstm);
                if ( XP_Map_PropertyMapList >= 0 )
                {
                  XP_Map_PropertyMapList = IStream_Size(ppstm, &pui);
                  if ( XP_Map_PropertyMapList >= 0 )
                  {
                    if ( pui.QuadPart > 0x20000 )
                    {
                      XP_Map_PropertyMapList = -2147024882;
                    }
                    else
                    {
                      XP_Map_PropertyMapList = CTCoAllocPolicy::Alloc(
                                                 (IMalloc *)1,
                                                 0,
                                                 __PAIR64__(&pv, pui.LowPart),
                                                 v10,
                                                 v11);
                      if ( XP_Map_PropertyMapList >= 0 )
                      {
                        v4 = (CHAR *)pv;
                        XP_Map_PropertyMapList = IStream_Read(ppstm, pv, pui.LowPart);
                        if ( XP_Map_PropertyMapList >= 0 )
                        {
                          v5 = MultiByteToWideChar(0, 0, v4, pui.LowPart, 0, 0);
                          XP_Map_PropertyMapList = _AllocStringWorker<CTCoAllocPolicy>(0, v5, v6, (char **)&pv);
                          if ( XP_Map_PropertyMapList >= 0 )
                          {
                            v9 = v5;
                            v7 = (unsigned __int16 *)pv;
                            MultiByteToWideChar(0, 0, v4, pui.LowPart, (LPWSTR)pv, v9);
                            *a3 = v7;
                          }
                        }
                        CoTaskMemFree(v4);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppstm);
  }
  v16 = 2;
  if ( ppvObject )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObject + 8))(
      *(_DWORD *)(*(_DWORD *)ppvObject + 8),
      ppvObject);
  return XP_Map_PropertyMapList;
}
