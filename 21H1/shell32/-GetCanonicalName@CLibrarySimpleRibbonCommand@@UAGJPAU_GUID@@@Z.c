/*
 * XREFs of ?GetCanonicalName@CLibrarySimpleRibbonCommand@@UAGJPAU_GUID@@@Z @ 0x69C983B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLibrarySimpleRibbonCommand::GetCanonicalName(CLibrarySimpleRibbonCommand *this, struct _GUID *a2)
{
  GUID *v2; // esi
  int result; // eax
  unsigned __int16 *p_Data2; // esi

  switch ( *((_DWORD *)this + 2) )
  {
    case 0:
      v2 = &CLSID_LibraryManageLibraryRibbonCommand;
      break;
    case 1:
      v2 = &CLSID_LibraryChangeIconRibbonCommand;
      break;
    case 2:
      v2 = &CLSID_LibraryRestoreDefaultsRibbonCommand;
      break;
    case 3:
      v2 = &CLSID_LibraryShowInNavPaneRibbonCommand;
      break;
    case 4:
      v2 = &CLSID_LibraryDefaultSaveLocationRibbonCommand;
      break;
    case 5:
      v2 = &CLSID_LibraryPublicSaveLocationRibbonCommand;
      break;
    case 6:
      v2 = &CLSID_LibraryOptimizeLibraryForRibbonCommand;
      break;
    case 7:
      v2 = &CLSID_LibraryIncludeInLibraryRibbonCommand;
      break;
    default:
      v2 = (GUID *)UICID_LibraryOptimizeLibraryForTypeRibbonCommand;
      break;
  }
  result = 0;
  a2->Data1 = v2->Data1;
  p_Data2 = &v2->Data2;
  *(_DWORD *)&a2->Data2 = *(_DWORD *)p_Data2;
  *(_QWORD *)a2->Data4 = *(_QWORD *)(p_Data2 + 2);
  return result;
}
