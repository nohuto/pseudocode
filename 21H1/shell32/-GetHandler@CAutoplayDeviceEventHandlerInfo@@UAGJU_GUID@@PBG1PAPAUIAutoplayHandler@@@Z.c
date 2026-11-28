/*
 * XREFs of ?GetHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PBG1PAPAUIAutoplayHandler@@@Z @ 0x69B4EA20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandlerList@@@Z @ 0x69B4DFF0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandle.c)
 */

int __stdcall CAutoplayDeviceEventHandlerInfo::GetHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IAutoplayHandler **a5)
{
  int v5; // edi
  struct IAutoplayHandlerList *v6; // esi
  signed int v7; // ecx
  struct IAutoplayHandler *v8; // eax
  LPCWCH lpString1; // [esp+14h] [ebp-24h] BYREF
  const unsigned __int16 *v11; // [esp+18h] [ebp-20h] BYREF
  unsigned int v12; // [esp+1Ch] [ebp-1Ch] BYREF
  struct IAutoplayHandlerList *v13; // [esp+20h] [ebp-18h] BYREF
  void *v14[4]; // [esp+24h] [ebp-14h] BYREF
  int v15; // [esp+34h] [ebp-4h]

  v5 = -2147020587;
  *a5 = 0;
  v11 = a3;
  if ( !SHWindowsPolicy(POLID_NoAutoplayfornonVolume) )
  {
    v13 = 0;
    v15 = 0;
    v5 = CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice(this, a2, a3 != 0 ? &v11 : 0, a3 != 0, 0, 0, &v13);
    if ( v5 >= 0 )
    {
      v6 = v13;
      v5 = (*(int (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, unsigned int *))(*(_DWORD *)v13 + 12))(
             *(_DWORD *)(*(_DWORD *)v13 + 12),
             v13,
             &v12);
      v7 = 0;
      v11 = 0;
      if ( v5 >= 0 )
      {
        do
        {
          if ( *a5 || v7 >= (int)v12 )
            break;
          v14[0] = 0;
          LOBYTE(v15) = 1;
          v5 = (*(int (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, signed int, void **))(*(_DWORD *)v6 + 16))(
                 *(_DWORD *)(*(_DWORD *)v6 + 16),
                 v6,
                 v7,
                 v14);
          if ( v5 >= 0 )
          {
            v5 = (*(int (__thiscall **)(_DWORD, void *, LPCWCH *))(*(_DWORD *)v14[0] + 16))(
                   *(_DWORD *)(*(_DWORD *)v14[0] + 16),
                   v14[0],
                   &lpString1);
            if ( v5 >= 0 )
            {
              if ( CompareStringOrdinal(lpString1, -1, a4, -1, 1) == 2 )
              {
                v8 = (struct IAutoplayHandler *)v14[0];
                v14[0] = 0;
                *a5 = v8;
              }
              CoTaskMemFree((LPVOID)lpString1);
            }
          }
          LOBYTE(v15) = 0;
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v14);
          v7 = (signed int)v11 + 1;
          v11 = (const unsigned __int16 *)((char *)v11 + 1);
        }
        while ( v5 >= 0 );
        if ( v5 >= 0 && !*a5 )
          v5 = -2147023728;
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
  }
  return v5;
}
