/*
 * XREFs of ?FillFileTypesArray@@YGJPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAV?$CDPACoTaskMem@G@@@Z @ 0x103300F1
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AAEJW4PICKER_TYPE@@PAPAUICondition@@@Z @ 0x103275F2 (-_GetConditionForFileTypes@CPickerController@@AAEJW4PICKER_TYPE@@PAPAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EAEJW4EXTENSIONLIST_PINNED_OPTION@@PAPAUICondition@@@Z @ 0x1033ADD0 (-v_GetAppExtensionListCondition@CFilePickerController@@EAEJW4EXTENSIONLIST_PINNED_OPTION@@PAPAUI.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _DPA_Create@4 @ 0x10123DF0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??8Internal@Windows@@YG_NABVString@01@0@Z @ 0x101D8807 (--8Internal@Windows@@YG_NABVString@01@0@Z.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QAE@AAY01$$CBG@Z @ 0x10322439 (--$-0$01@StringReference@Internal@Windows@@QAE@AAY01$$CBG@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x1032349C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     ?_AddFileTypeToArray@@YGJPBGPAV?$CDPACoTaskMem@G@@@Z @ 0x10339E26 (-_AddFileTypeToArray@@YGJPBGPAV-$CDPACoTaskMem@G@@@Z.c)
 *     _DPA_DeleteAllPtrs@4 @ 0x103D78D0 (_DPA_DeleteAllPtrs@4.c)
 */

int __fastcall FillFileTypesArray(int a1, HDPA *a2)
{
  unsigned int v4; // eax
  int v5; // esi
  HDPA v6; // eax
  int v7; // ebx
  const unsigned __int16 *v8; // ecx
  HSTRING *v9; // eax
  unsigned int v12; // [esp+14h] [ebp-30h] BYREF
  HSTRING string; // [esp+18h] [ebp-2Ch] BYREF
  HSTRING v14; // [esp+1Ch] [ebp-28h] BYREF
  int v15; // [esp+40h] [ebp-4h]

  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(a2);
  v4 = 0;
  v12 = 0;
  if ( a1 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 28))(
           *(_DWORD *)(*(_DWORD *)a1 + 28),
           a1,
           &v12);
    v4 = v12;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 && v4 )
  {
    v6 = DPA_Create(v4 + 1);
    *a2 = v6;
    if ( v6 )
    {
      v7 = 0;
      v5 = _AddFileTypeToArray();
      if ( v12 )
      {
        while ( v5 >= 0 )
        {
          string = 0;
          v15 = 0;
          v5 = (*(int (__thiscall **)(_DWORD, int, int, HSTRING *))(*(_DWORD *)a1 + 24))(
                 *(_DWORD *)(*(_DWORD *)a1 + 24),
                 a1,
                 v7,
                 &string);
          if ( v5 >= 0 )
          {
            v9 = Windows::Internal::StringReference::StringReference(&v14, (const unsigned __int16 (*)[2])v8);
            if ( Windows::Internal::operator==(&string, v9) )
            {
              if ( *a2 )
                g_pfn_DPA_DeleteAllPtrs(*a2);
              v15 = -1;
              if ( string )
                WindowsDeleteString(string);
              return v5;
            }
            WindowsGetStringRawBuffer(string, 0);
            v5 = _AddFileTypeToArray();
          }
          v15 = -1;
          if ( string )
            WindowsDeleteString(string);
          if ( ++v7 >= v12 )
            return v5;
        }
      }
    }
    else
    {
      return -2147024882;
    }
  }
  return v5;
}
