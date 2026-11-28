/*
 * XREFs of ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x18008BDB0
 * Callers:
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x1800533E8 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x1802CE130 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 * Callees:
 *     SHRestricted @ 0x18007B440 (SHRestricted.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800BE45C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x18024BBBC (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x180530BAC (-_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z.c)
 *     ?_IsMenuHandlerOptIn@@YA_NPEBG@Z @ 0x180530D58 (-_IsMenuHandlerOptIn@@YA_NPEBG@Z.c)
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z @ 0x180530E0C (-_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z.c)
 */

LSTATUS __fastcall _AddItemsFromKey(
        struct _DSA *a1,
        HKEY a2,
        const WCHAR *a3,
        const WCHAR *a4,
        char a5,
        int *a6,
        unsigned __int16 **a7,
        unsigned int a8)
{
  HKEY v9; // rdi
  const WCHAR *v10; // rbx
  LSTATUS result; // eax
  int v12; // esi
  DWORD v13; // r13d
  DWORD i; // edx
  _QWORD *ItemPtr; // rax
  __int64 v16; // rcx
  int v17; // ebx
  bool IsMenuHandlerOptIn; // al
  __int64 v19; // rax
  int v20; // edi
  int v21; // esi
  bool v22; // bl
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh]
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  RESTRICTIONS pvData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v28; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v29; // [rsp+58h] [rbp-A8h]
  unsigned __int16 **v30; // [rsp+60h] [rbp-A0h]
  int *v31; // [rsp+68h] [rbp-98h]
  const WCHAR *v32; // [rsp+70h] [rbp-90h]
  __int64 pitem; // [rsp+78h] [rbp-88h] BYREF
  __int64 v34; // [rsp+80h] [rbp-80h]
  GUID v35; // [rsp+88h] [rbp-78h] BYREF
  WCHAR Name[64]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v37[40]; // [rsp+120h] [rbp+20h] BYREF

  v29 = a2;
  v31 = a6;
  v9 = a2;
  v10 = a4;
  v30 = a7;
  v32 = a4;
  result = RegOpenKeyExW(a2, a3, 0, 0x20019u, &phkResult);
  if ( !result )
  {
    v12 = *(_DWORD *)a1;
    v24 = *(_DWORD *)a1;
    v35 = GUID_NULL;
    if ( (a5 & 2) != 0 && (int)SHRegGetStringEx(phkResult, 0LL, 0LL, 2, v37, 0x27u) >= 0 )
      GUIDFromStringW(v37, &v35);
    v13 = 0;
    for ( i = 0; ; i = v13 )
    {
      if ( RegEnumKeyW(phkResult, i, Name, 0x40u) )
        return RegCloseKey(phkResult);
      if ( !RegOpenKeyExW(phkResult, Name, 0, 0x20019u, &hKey) )
        break;
LABEL_11:
      ++v13;
    }
    pcbData = 4;
    if ( SHGetValueW(hKey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
    {
      if ( (unsigned int)GUIDFromStringW(Name, &pitem)
        || (pcbData = 128, !RegQueryValueW(hKey, 0LL, Name, (PLONG)&pcbData))
        && (unsigned int)GUIDFromStringW(Name, &pitem) )
      {
        if ( !v10
          || RegOpenKeyExW(v9, v10, 0, 1u, &v28)
          || (v22 = SHRegValueExists(v28, Name, 0LL) != 0, RegCloseKey(v28), !v22) )
        {
          IsMenuHandlerOptIn = 1;
          if ( !a8
            || (IsMenuHandlerOptIn = _ContainsInvokeVerbs(Name, v31, (const unsigned __int16 *const *const)v30, a8)) )
          {
            if ( (a5 & 1) != 0 )
              IsMenuHandlerOptIn = _IsMenuHandlerOptIn(Name);
            if ( IsMenuHandlerOptIn )
            {
              if ( (a5 & 4) != 0 )
              {
                if ( !_IsMenuHandlerRegisteredForNativeCpu(Name) )
                  goto LABEL_25;
                IsMenuHandlerOptIn = 0;
              }
              if ( IsMenuHandlerOptIn )
              {
LABEL_25:
                v19 = pitem - *(_QWORD *)&v35.Data1;
                if ( pitem == *(_QWORD *)&v35.Data1 )
                  v19 = v34 - *(_QWORD *)v35.Data4;
                v20 = 0x7FFFFFFF;
                if ( !v19 )
                  v20 = v12;
                v21 = *(_DWORD *)a1;
                v17 = 0;
                if ( *(int *)a1 > 0 )
                {
                  while ( 1 )
                  {
                    ItemPtr = g_pfn_DSA_GetItemPtr(a1, v17);
                    v16 = pitem - *ItemPtr;
                    if ( pitem == *ItemPtr )
                      v16 = v34 - ItemPtr[1];
                    if ( !v16 )
                      break;
                    if ( ++v17 >= v21 )
                      goto LABEL_8;
                  }
                }
                else
                {
LABEL_8:
                  DSA_InsertItem(a1, v20, &pitem);
                }
                v9 = v29;
                v12 = v24;
              }
            }
          }
        }
      }
    }
    RegCloseKey(hKey);
    v10 = v32;
    goto LABEL_11;
  }
  return result;
}
