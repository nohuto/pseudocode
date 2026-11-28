/*
 * XREFs of ?_TryInitializeCustomEvent@CAutoplayDeviceHandler@@AAEJPBG@Z @ 0x69B536E2
 * Callers:
 *     ?Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z @ 0x69B4F2C0 (-Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CAutoplayDeviceHandler::_TryInitializeCustomEvent(char **this, const unsigned __int16 *a2)
{
  int ObjectProperties; // edi
  _DWORD *v3; // ebx
  unsigned int *v4; // esi
  _DWORD *v5; // esi
  unsigned int v6; // kr00_4
  LPVOID *v7; // ebx
  unsigned int v8; // kr04_4
  const struct _GUID *v10; // [esp+0h] [ebp-2B8h]
  const struct _GUID *v11; // [esp+4h] [ebp-2B4h]
  _DWORD *v13; // [esp+18h] [ebp-2A0h] BYREF
  GUID rguid; // [esp+1Ch] [ebp-29Ch] BYREF
  int v15; // [esp+2Ch] [ebp-28Ch] BYREF
  void *v16; // [esp+30h] [ebp-288h] BYREF
  _BYTE v17[20]; // [esp+34h] [ebp-284h] BYREF
  int v18; // [esp+48h] [ebp-270h]
  int v19; // [esp+4Ch] [ebp-26Ch]
  WCHAR pszOutBuf[260]; // [esp+50h] [ebp-268h] BYREF
  OLECHAR sz[46]; // [esp+258h] [ebp-60h] BYREF
  int v22; // [esp+2B4h] [ebp-4h]

  v16 = 0;
  v22 = 0;
  ObjectProperties = QuerySourceCreateFromKey(
                       -2147483647,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
                       0,
                       &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                       &v16);
  if ( ObjectProperties < 0 )
    goto LABEL_23;
  memset(&rguid, 0, sizeof(rguid));
  qmemcpy(v17, DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid, sizeof(v17));
  v19 = 0;
  v18 = 1;
  ObjectProperties = DevGetObjectProperties(1, a2, 0, 1, v17, &v15, &v13);
  if ( ObjectProperties < 0 )
    goto LABEL_18;
  v3 = v13;
  if ( v15 == 1 && v13[4] == 1 && IsEqualGUID(v10, v11) && v3[7] == 13 && v3[8] && (v4 = (unsigned int *)v3[9]) != 0 )
  {
    rguid.Data1 = *v4;
    v5 = v4 + 1;
    *(_DWORD *)&rguid.Data2 = *v5++;
    *(_DWORD *)rguid.Data4 = *v5;
    *(_DWORD *)&rguid.Data4[4] = v5[1];
  }
  else
  {
    ObjectProperties = -2147418113;
  }
  if ( ObjectProperties >= 0 )
  {
    StringFromGUID2(&rguid, sz, 39);
    ObjectProperties = (*(int (__thiscall **)(_DWORD, void *, OLECHAR *, const WCHAR *, char *))(*(_DWORD *)v16 + 16))(
                         *(_DWORD *)(*(_DWORD *)v16 + 16),
                         v16,
                         sz,
                         L"CustomEvent",
                         (char *)this + 20);
    if ( ObjectProperties >= 0 )
    {
      v6 = wcslen(sz);
      ObjectProperties = _AllocStringWorker<CTCoAllocPolicy>(sz, v6, v6, this + 2);
      if ( ObjectProperties >= 0 )
      {
        v7 = (LPVOID *)(this + 3);
        if ( (*(int (__thiscall **)(_DWORD, void *, OLECHAR *, const WCHAR *, char *))(*(_DWORD *)v16 + 16))(
               *(_DWORD *)(*(_DWORD *)v16 + 16),
               v16,
               sz,
               L"Label",
               (char *)this + 12) >= 0
          && SHLoadIndirectString((PCWSTR)*v7, pszOutBuf, 0x104u, 0) >= 0 )
        {
          CoTaskMemFree(*v7);
          v8 = wcslen(pszOutBuf);
          _AllocStringWorker<CTCoAllocPolicy>(pszOutBuf, v8, v8, (char **)v7);
        }
        (*(void (__thiscall **)(_DWORD, void *, OLECHAR *, const WCHAR *, char *))(*(_DWORD *)v16 + 16))(
          *(_DWORD *)(*(_DWORD *)v16 + 16),
          v16,
          sz,
          L"Icon",
          (char *)this + 16);
      }
    }
LABEL_18:
    v3 = v13;
  }
  if ( v3 )
    DevFreeObjectProperties(v15, v3);
  if ( ObjectProperties >= 0 )
    this[136] = (char *)1;
LABEL_23:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v16);
  return ObjectProperties;
}
