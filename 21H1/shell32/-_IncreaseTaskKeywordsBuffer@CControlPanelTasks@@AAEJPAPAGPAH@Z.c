/*
 * XREFs of ?_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AAEJPAPAGPAH@Z @ 0x69C10205
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698ACF10 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CControlPanelTasks::_IncreaseTaskKeywordsBuffer(
        CControlPanelTasks *this,
        unsigned __int16 **a2,
        int *a3)
{
  int v3; // ebx
  int v4; // esi
  char *v5; // edi
  SIZE_T v7; // [esp-4h] [ebp-10h]
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v9; // [esp+4h] [ebp-8h]

  v3 = -2147467259;
  v4 = *a3 + 2560;
  LODWORD(v7) = 2 * v4;
  v5 = (char *)CoTaskMemAlloc(v7);
  if ( v5 )
  {
    v3 = StringCchCopyW(v4, v5, *a2, v8, v9);
    if ( v3 < 0 )
    {
      CoTaskMemFree(v5);
    }
    else
    {
      CoTaskMemFree(*a2);
      *a2 = (unsigned __int16 *)v5;
      *a3 = v4;
    }
  }
  return v3;
}
