/*
 * XREFs of ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AAEXXZ @ 0x69BDD064
 * Callers:
 *     ?IsImeCompatible@CLinguisticAlternativeGenerator@@UAGHXZ @ 0x69BDC560 (-IsImeCompatible@CLinguisticAlternativeGenerator@@UAGHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AAE_NABU_GUID@@@Z @ 0x69A0EE4A (-_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AAE_NABU_GUID@@@Z.c)
 *     CEventSource_IImeCompatibleChangedSink_::CallSinks__lambda_ed6ec2c3b230ecccec80b1fe66d94ff6__const___ @ 0x69BDB672 (CEventSource_IImeCompatibleChangedSink_--CallSinks__lambda_ed6ec2c3b230ecccec80b1fe66d94ff6__con.c)
 *     ?_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AAEJXZ @ 0x69BDD181 (-_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AAEJXZ.c)
 */

void __thiscall CLinguisticAlternativeGenerator::_EnsureCompatible(CLinguisticAlternativeGenerator *this)
{
  int v2; // eax
  int v3; // esi
  int (__thiscall *v4)(_DWORD, int, char *, void **); // edi
  int v5; // esi
  int v6; // eax
  const unsigned __int16 *v7; // [esp+0h] [ebp-24h]
  unsigned int *v8; // [esp+4h] [ebp-20h]
  void *pvData[4]; // [esp+10h] [ebp-14h] BYREF
  int v10; // [esp+20h] [ebp-4h]

  v2 = *((_DWORD *)this + 19);
  if ( !v2 )
  {
    if ( SHRegGetDWORD(
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\IMESearch",
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_69891A9C,
           pvData,
           v7,
           v8) < 0 )
    {
      *((_DWORD *)this + 19) = 2;
      v2 = 2;
    }
    else
    {
      v2 = (pvData[0] != (void *)1) + 1;
      *((_DWORD *)this + 19) = v2;
    }
  }
  if ( !*((_DWORD *)this + 18) )
  {
    if ( v2 == 1 || CLinguisticAlternativeGenerator::_EnsureTextServiceInfo(this) < 0 )
      goto LABEL_13;
    pvData[0] = 0;
    v10 = 0;
    v3 = *((_DWORD *)this + 5);
    v4 = *(int (__thiscall **)(_DWORD, int, char *, void **))(*(_DWORD *)v3 + 44);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)pvData);
    v5 = v4(v4, v3, (char *)this + 144, pvData);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, GUID *, GUID *, char *))(*(_DWORD *)pvData[0] + 20))(
             *(_DWORD *)(*(_DWORD *)pvData[0] + 20),
             pvData[0],
             &GUID_NULL,
             &_GUID_87a2ad8f_f27b_4920_8501_67602280175d,
             (char *)this + 44);
      if ( v5 < 0 )
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 11);
      else
        *((_DWORD *)this + 18) = (CLinguisticAlternativeGenerator::_IsUILessModeSupported(
                                    this,
                                    (const struct _GUID *)this + 9) == 0)
                               + 1;
    }
    v10 = -1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)pvData);
    if ( v5 < 0 )
LABEL_13:
      *((_DWORD *)this + 18) = 2;
    v6 = *((_DWORD *)this + 18);
    if ( *((_DWORD *)this + 20) != v6 )
    {
      *((_DWORD *)this + 20) = v6;
      pvData[0] = this;
      CEventSource_IImeCompatibleChangedSink_::CallSinks__lambda_ed6ec2c3b230ecccec80b1fe66d94ff6__const___(
        (int *)this + 30,
        (int)this,
        (int)pvData);
    }
  }
}
