/*
 * XREFs of ?InitializeLegacy@CAutoplayHandler@@UAGJK@Z @ 0x69B4FA70
 * Callers:
 *     ?Initialize@CAutoplayHandler@@UAGJPBG@Z @ 0x69B4F560 (-Initialize@CAutoplayHandler@@UAGJPBG@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@KPBU_FILETIME@@@Z @ 0x69B51514 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@KPBU_FILETIME@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69927B59 (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _IsProgramAccessEnabled@4 @ 0x69A65B02 (_IsProgramAccessEnabled@4.c)
 */

int __thiscall CAutoplayHandler::InitializeLegacy(void *ecx0, char **this, char a3)
{
  int v3; // esi
  int v4; // ecx
  const unsigned __int16 **v5; // ebx
  int v6; // eax
  int v7; // ecx
  unsigned int v8; // kr00_4
  int v9; // ecx
  const struct _GUID *v11; // [esp+0h] [ebp-B0h]
  void **v12; // [esp+4h] [ebp-ACh]
  UINT uID; // [esp+10h] [ebp-A0h]
  LPVOID pv; // [esp+14h] [ebp-9Ch] BYREF
  void *v15; // [esp+18h] [ebp-98h] BYREF
  WCHAR Buffer[72]; // [esp+1Ch] [ebp-94h] BYREF
  int v17; // [esp+ACh] [ebp-4h]

  v3 = -2147024809;
  if ( (a3 & 2) != 0 )
  {
    uID = 17425;
    v3 = _AllocStringWorker<CTCoAllocPolicy>(L"MSLegacyAudioCDHandler", 0x16u, (int)ecx0, this + 2);
    if ( v3 < 0 )
      return v3;
    v5 = (const unsigned __int16 **)(this + 6);
    v6 = _AllocStringWorker<CTCoAllocPolicy>(L"AudioCD", 7u, v4, this + 6);
  }
  else
  {
    if ( (a3 & 4) == 0 )
      return v3;
    uID = 17426;
    v3 = _AllocStringWorker<CTCoAllocPolicy>(L"MSLegacyDVDHandler", 0x12u, (int)ecx0, this + 2);
    if ( v3 < 0 )
      return v3;
    v5 = (const unsigned __int16 **)(this + 6);
    v6 = _AllocStringWorker<CTCoAllocPolicy>(L"DVD", 3u, v7, this + 6);
  }
  v3 = v6;
  if ( v6 >= 0 )
  {
    v15 = 0;
    v17 = 0;
    v3 = AssocElemCreateForClass(
           *v5,
           (int)&CLSID_AssocProgidElement,
           &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           (const unsigned __int16 *)&v15,
           v11,
           v12);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, LPVOID *))(*(_DWORD *)v15 + 12))(
             *(_DWORD *)(*(_DWORD *)v15 + 12),
             v15,
             33619975,
             0,
             &pv);
      if ( v3 >= 0 )
      {
        if ( IsProgramAccessEnabled((LPCWSTR)pv, (unsigned int)this, (const unsigned __int16 *)v3) )
        {
          if ( LoadStringW(g_hinst, uID, Buffer, 64) )
          {
            v8 = wcslen(Buffer);
            v3 = _AllocStringWorker<CTCoAllocPolicy>(Buffer, v8, v8, this + 3);
          }
          if ( v3 >= 0 )
          {
            v3 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, char *))(*(_DWORD *)v15 + 12))(
                   *(_DWORD *)(*(_DWORD *)v15 + 12),
                   v15,
                   35061768,
                   0,
                   (char *)this + 16);
            if ( v3 >= 0 )
            {
              this[32] = 0;
              v3 = _AllocStringWorker<CTCoAllocPolicy>(&pszSubIdList, 0, v9, this + 16);
              if ( v3 >= 0 )
              {
                v3 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, char *))(*(_DWORD *)v15 + 12))(
                       *(_DWORD *)(*(_DWORD *)v15 + 12),
                       v15,
                       33619975,
                       0,
                       (char *)this + 20);
                if ( v3 >= 0 )
                {
                  v3 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, char *))(*(_DWORD *)v15 + 12))(
                         *(_DWORD *)(*(_DWORD *)v15 + 12),
                         v15,
                         34013184,
                         0,
                         (char *)this + 32);
                  if ( v3 >= 0 )
                    v3 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, char *))(*(_DWORD *)v15 + 12))(
                           *(_DWORD *)(*(_DWORD *)v15 + 12),
                           v15,
                           34013195,
                           0,
                           (char *)this + 28);
                }
              }
            }
          }
        }
        else
        {
          v3 = -2147024891;
        }
        CoTaskMemFree(pv);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
  }
  return v3;
}
