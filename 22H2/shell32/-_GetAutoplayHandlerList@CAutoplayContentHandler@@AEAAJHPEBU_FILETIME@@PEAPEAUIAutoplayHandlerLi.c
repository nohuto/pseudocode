/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18036CFDC
 * Callers:
 *     ?GetConfigHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803687A0 (-GetConfigHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803695F0 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180369770 (-GetPromptHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?IndexFromType@CAutoplayContentHandler@@SAHK@Z @ 0x180369A08 (-IndexFromType@CAutoplayContentHandler@@SAHK@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x180369E28 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x18036B900 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x18036C278 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x18036C360 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x18036C5F4 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x18036C748 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 */

__int64 __fastcall CAutoplayContentHandler::_GetAutoplayHandlerList(
        CAutoplayContentHandler *this,
        int a2,
        struct _FILETIME *a3,
        struct IAutoplayHandlerList **a4)
{
  HRESULT v7; // r14d
  _DWORD *v8; // rbx
  unsigned int v9; // esi
  int v10; // eax
  unsigned int v11; // r11d
  unsigned int v12; // r9d
  const unsigned __int16 *v13; // rsi
  unsigned int v14; // r9d
  unsigned int v15; // eax
  _DWORD *v16; // rax
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v23; // [rsp+50h] [rbp-29h] BYREF
  __int128 v24; // [rsp+58h] [rbp-21h]
  __int128 v25; // [rsp+68h] [rbp-11h]
  __int128 v26; // [rsp+78h] [rbp-1h]
  __int64 v27; // [rsp+88h] [rbp+Fh]

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = operator new(0x20uLL);
  v9 = 1;
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &CAutoplayHandlerList::`vftable';
    *((_QWORD *)v8 + 2) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v7 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v8);
    if ( v7 >= 0 )
    {
      while ( v7 >= 0 && v9 <= 0x40000 )
      {
        if ( (*((_DWORD *)this + 4) & v9) != 0 )
        {
          if ( v9 != 1 || (unsigned int)SHWindowsPolicy(&POLID_NoAutorun) == 1 )
          {
            if ( v9 != 256 )
            {
              v10 = CAutoplayContentHandler::IndexFromType(v9);
              _AddEventHandlerToList(
                (struct CAutoplayHandlerList *)v8,
                (char *)(&off_1805F8640)[5 * v10],
                (const unsigned __int16 *)this + 10,
                v11,
                a2,
                a3);
              CAutoplayContentHandler::_AddLegacyHandlerToList(this, (struct CAutoplayHandlerList *)v8, v9, a3);
              if ( v9 == 0x20000 )
                _AddEventHandlerToList(
                  (struct CAutoplayHandlerList *)v8,
                  (char *)L"PlayVideoFilesOnArrival",
                  (const unsigned __int16 *)this + 10,
                  *((_DWORD *)this + 4),
                  a2,
                  a3);
            }
          }
          else
          {
            CAutoplayContentHandler::_AddAutorunHandlerToList(this, (struct CAutoplayHandlerList *)v8, a3);
          }
        }
        v9 *= 2;
      }
      v12 = *((_DWORD *)this + 4);
      if ( (v12 & 0xC030) != 0 || a2 )
      {
        v13 = (const unsigned __int16 *)((char *)this + 20);
        _AddHandlerToList(
          (struct CAutoplayHandlerList *)v8,
          L"MSTakeNoAction",
          (const unsigned __int16 *)this + 10,
          v12,
          a2,
          a3,
          0LL);
      }
      else
      {
        v13 = (const unsigned __int16 *)((char *)this + 20);
      }
      if ( a2 )
      {
        v14 = *((_DWORD *)this + 4);
        v15 = v14;
        if ( v14 != 16 && v14 != 32 && v14 != 0x4000 )
        {
          _AddEventHandlerToList(
            (struct CAutoplayHandlerList *)v8,
            (char *)L"UnknownContentOnArrival",
            v13,
            v14,
            a2,
            a3);
          v15 = *((_DWORD *)this + 4);
        }
        _AddHandlerToList((struct CAutoplayHandlerList *)v8, L"MSPromptEachTime", v13, v15, a2, a3, 0LL);
      }
      v7 = QISearch(v8, &stru_1805D0760, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)a4);
      if ( v7 >= 0 && !a2 )
      {
        v16 = (_DWORD *)*((_QWORD *)v8 + 2);
        v17 = v16 ? *v16 : 0;
        if ( v17 >= 0 )
        {
          v23 = 1;
          v27 = 0LL;
          v18 = *((_DWORD *)this + 4);
          v25 = 0LL;
          LODWORD(v25) = v17;
          v24 = 0LL;
          LODWORD(v24) = v18;
          v19 = v8[6];
          v26 = 0LL;
          DWORD2(v24) = 1;
          LODWORD(v26) = v19;
          v20 = v8[7];
          DWORD2(v25) = 1;
          DWORD2(v26) = 1;
          LODWORD(v27) = v20;
          WinSqmAddToStream(0LL, 5130LL, 4LL, &v23);
        }
      }
    }
    CAutoplayHandlerList::Release((CAutoplayHandlerList *)v8);
  }
  return (unsigned int)v7;
}
