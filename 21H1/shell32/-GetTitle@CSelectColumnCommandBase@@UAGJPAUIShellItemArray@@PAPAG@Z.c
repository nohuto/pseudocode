/*
 * XREFs of ?GetTitle@CSelectColumnCommandBase@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69B19280
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetViewSettingsFromSite@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B19BEE (-_GetViewSettingsFromSite@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CSelectColumnCommandBase::GetTitle(
        CSelectColumnCommandBase *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v3; // ecx
  int v4; // eax
  int ViewSettingsFromSite; // esi
  unsigned int v6; // kr00_4
  const struct _GUID *v8; // [esp+0h] [ebp-22Ch]
  void **v9; // [esp+4h] [ebp-228h]
  struct IUnknown v10; // [esp+10h] [ebp-21Ch] BYREF
  WCHAR v11[266]; // [esp+14h] [ebp-218h] BYREF
  int v12; // [esp+228h] [ebp-4h]

  v10.__vftable = 0;
  v12 = 0;
  if ( operator==((char *)this + 52, &PKEY_Null) )
  {
    v4 = TResourceStringAllocCopyEx<unsigned short *>(
           (HMODULE)&_ImageBase,
           (int)a3,
           v3,
           ResourceStringAllocCopyExCoAlloc,
           v3,
           (void **)a3);
LABEL_6:
    ViewSettingsFromSite = v4;
    goto LABEL_7;
  }
  ViewSettingsFromSite = _GetViewSettingsFromSite(&v10, v8, v9);
  if ( ViewSettingsFromSite >= 0 )
  {
    ViewSettingsFromSite = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, char *, WCHAR *, int))v10.QueryInterface + 17))(
                             *((_DWORD *)v10.QueryInterface + 17),
                             v10.__vftable,
                             (char *)this + 52,
                             v11,
                             260);
    if ( ViewSettingsFromSite >= 0 )
    {
      v6 = wcslen(v11);
      v4 = _AllocStringWorker<CTCoAllocPolicy>(v11, v6, v6, (char **)a3);
      goto LABEL_6;
    }
  }
LABEL_7:
  v12 = -1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  return ViewSettingsFromSite;
}
