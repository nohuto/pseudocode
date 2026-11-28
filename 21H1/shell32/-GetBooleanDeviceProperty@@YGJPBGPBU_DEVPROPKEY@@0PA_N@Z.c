/*
 * XREFs of ?GetBooleanDeviceProperty@@YGJPBGPBU_DEVPROPKEY@@0PA_N@Z @ 0x69B562E9
 * Callers:
 *     ?GetPortableProperty@@YGJPBGPA_N@Z @ 0x69B56D66 (-GetPortableProperty@@YGJPBGPA_N@Z.c)
 *     ?GetSystemCriticalProperty@@YGJPBGPA_N@Z @ 0x69B57068 (-GetSystemCriticalProperty@@YGJPBGPA_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ @ 0x69ADD81D (-Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ.c)
 */

int __userpurge GetBooleanDeviceProperty@<eax>(
        const DEVPROPKEY *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        const struct _DEVPROPKEY *a4,
        const unsigned __int16 *a5,
        bool *a6)
{
  const char *Device_Interface_PropertyW; // eax
  ULONG PropertyBufferSize; // [esp+Ch] [ebp-10h] BYREF
  DEVPROPTYPE PropertyType; // [esp+10h] [ebp-Ch] BYREF
  BYTE PropertyBuffer; // [esp+17h] [ebp-5h] BYREF
  wil::details::in1diag3 *retaddr; // [esp+20h] [ebp+4h]

  LOBYTE(a4->fmtid.Data1) = 0;
  PropertyBuffer = 0;
  PropertyBufferSize = 1;
  Device_Interface_PropertyW = (const char *)CM_Get_Device_Interface_PropertyW(
                                               a2,
                                               a1,
                                               &PropertyType,
                                               &PropertyBuffer,
                                               &PropertyBufferSize,
                                               0);
  if ( Device_Interface_PropertyW )
  {
    if ( Device_Interface_PropertyW == (const char *)37 )
      return 0;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x7BB,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
      (const char *)0x80004005,
      (int)"CM_Get_Device_Interface_Property failed, queryResult: %08x, propertyId: %ls, deviceInterface: %ls",
      Device_Interface_PropertyW,
      a3,
      a2);
  }
  else
  {
    if ( PropertyType == 17 )
    {
      LOBYTE(a4->fmtid.Data1) = PropertyBuffer == 0xFF;
      return 0;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x7B6,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
      (const char *)0x80004005,
      (int)"Unexpected Property Type, propertyType: %08x, propertyId: %ls, deviceInterface: %ls",
      (const char *)PropertyType,
      a3,
      a2);
  }
  return -2147467259;
}
