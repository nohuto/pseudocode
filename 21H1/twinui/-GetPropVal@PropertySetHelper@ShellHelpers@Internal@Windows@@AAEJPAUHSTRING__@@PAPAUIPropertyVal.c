/*
 * XREFs of ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAPAUIPropertyValue@Foundation@4@@Z @ 0x100C641F
 * Callers:
 *     ??$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAM@Z1@Z @ 0x100C61EA (--$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAE@Z1@Z @ 0x100C6347 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAI@Z1@Z @ 0x100C63B3 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$GetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAPAU4@@Z1@Z @ 0x1024BB78 (--$GetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8.c)
 *     ??$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAH@Z1@Z @ 0x1024E53E (--$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAUPoint@63@@Z1@Z @ 0x1024E5AC (--$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAU.c)
 *     ??$GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPA_J@Z1@Z @ 0x102C8E4E (--$GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyVal.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        struct Windows::Foundation::IPropertyValue **a3)
{
  void *v3; // eax
  int v4; // edi
  _DWORD **v5; // ecx
  int v6; // eax
  void *v8; // eax
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  int v12; // [esp+14h] [ebp-14h] BYREF
  _DWORD **v13; // [esp+18h] [ebp-10h] BYREF
  int v14; // [esp+24h] [ebp-4h]

  v12 = 0;
  v14 = 0;
  if ( *(_DWORD *)this )
  {
    v3 = (void *)(***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))this)(
                   ***(_DWORD ***)this,
                   *(_DWORD *)this,
                   &_GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                   &v12);
    v4 = (int)v3;
    if ( (int)v3 < 0 )
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\Shell\\inc\\propertysethelpers.h",
        v3,
        v9,
        v10,
        v11);
    else
      v4 = 0;
    if ( v4 >= 0 )
    {
      v13 = 0;
      LOBYTE(v14) = 1;
      v4 = (*(int (__thiscall **)(_DWORD, int, HSTRING, _DWORD ***))(*(_DWORD *)v12 + 24))(
             *(_DWORD *)(*(_DWORD *)v12 + 24),
             v12,
             a2,
             &v13);
      if ( v4 >= 0 )
      {
        v8 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct Windows::Foundation::IPropertyValue **))**v13)(
                       **v13,
                       v13,
                       &_GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                       a3);
        v4 = (int)v8;
        if ( (int)v8 < 0 )
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecore\\internal\\Shell\\inc\\propertysethelpers.h",
            v8,
            v9,
            v10,
            v11);
        else
          v4 = 0;
      }
      LOBYTE(v14) = 0;
      v5 = v13;
      if ( v13 )
      {
        v13 = 0;
        ((void (__thiscall *)(_DWORD, _DWORD **))(*v5)[2])((*v5)[2], v5);
      }
    }
  }
  else
  {
    v4 = -2147467261;
  }
  v14 = -1;
  v6 = v12;
  if ( v12 )
  {
    v12 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
