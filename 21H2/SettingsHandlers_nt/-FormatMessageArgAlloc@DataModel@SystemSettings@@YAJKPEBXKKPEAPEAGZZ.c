/*
 * XREFs of ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x1800DE050
 * Callers:
 *     ?get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D69C0 (-get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801013C0 (-get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18011CFF0 (-get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18005BBF8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SystemSettings::DataModel::FormatMessageArgAlloc(
        SystemSettings::DataModel *this,
        const void *a2,
        const void *a3,
        DWORD a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6,
        ...)
{
  signed int LastError; // eax
  int v7; // ebx
  IMalloc *v8; // rcx
  va_list Arguments; // [rsp+40h] [rbp-28h] BYREF
  WCHAR Buffer[4]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h]
  __int64 v13; // [rsp+58h] [rbp-10h]

  *(_QWORD *)Buffer = 0LL;
  va_copy(Arguments, (va_list)&a6);
  v12 = -1LL;
  v13 = -1LL;
  if ( FormatMessageW((unsigned int)this | 0x100, a2, (DWORD)a3, a4, Buffer, 0, &Arguments) )
  {
    Arguments = 0LL;
LABEL_6:
    v8 = (IMalloc *)&pszDefault;
    if ( *(_QWORD *)Buffer )
      v8 = *(IMalloc **)Buffer;
    v7 = CoAllocString(v8, a5);
    goto LABEL_9;
  }
  LastError = GetLastError();
  v7 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v7 = LastError;
  Arguments = 0LL;
  if ( v7 >= 0 )
    goto LABEL_6;
LABEL_9:
  if ( *(_QWORD *)Buffer )
    LocalFree(*(HLOCAL *)Buffer);
  return (unsigned int)v7;
}
