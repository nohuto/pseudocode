/*
 * XREFs of ?GetAnimationDuration@@YGJHHPAK@Z @ 0x103D76A0
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@@Z @ 0x103698E0 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __stdcall GetAnimationDuration(unsigned int *a1, int a2, unsigned int *a3)
{
  unsigned int *v3; // ebx
  int v4; // edi
  int ThemeHandle; // esi
  unsigned int v6; // eax
  _DWORD *v7; // ebx
  char v9[4]; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v10; // [esp+10h] [ebp-10h] BYREF
  unsigned int v11; // [esp+14h] [ebp-Ch]
  int v12; // [esp+18h] [ebp-8h] BYREF
  unsigned int v13; // [esp+1Ch] [ebp-4h] BYREF

  v3 = a1;
  v4 = 0;
  *a1 = 0;
  v12 = 0;
  ThemeHandle = GetThemeHandle(L"animations", &v12);
  if ( ThemeHandle >= 0 )
  {
    v10 = 0;
    ThemeHandle = GetThemeAnimationProperty(v12, 83, 1, 1, &v10, 4, v9);
    if ( ThemeHandle >= 0 )
    {
      v6 = 0;
      v11 = 0;
      if ( v10 )
      {
        while ( ThemeHandle >= 0 )
        {
          v13 = 0;
          ThemeHandle = GetThemeAnimationTransform(v12, 83, 1, v4, 0, 0, &v13);
          if ( ThemeHandle == -2147024662 )
          {
            v7 = operator new[](v13);
            if ( v7 )
            {
              ThemeHandle = GetThemeAnimationTransform(v12, 83, 1, v4, v7, v13, &v13);
              if ( ThemeHandle >= 0 && (!v4 || v11 <= v7[3] + v7[2]) )
                v11 = v7[3] + v7[2];
              operator delete(v7);
            }
            else
            {
              ThemeHandle = -2147024882;
            }
          }
          if ( ++v4 >= v10 )
          {
            v6 = v11;
            v3 = a1;
            goto LABEL_15;
          }
        }
      }
      else
      {
LABEL_15:
        if ( ThemeHandle >= 0 )
          *v3 = v6;
      }
    }
  }
  return ThemeHandle;
}
