/*
 * XREFs of _SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_2_::_dynamic_atexit_destructor_for__s_languageTag2AlternateNamesMap__ @ 0x180245C80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall SystemSettings::Speech::DownloadVoicesHelper::GetAlternateNames_::_2_::_dynamic_atexit_destructor_for__s_languageTag2AlternateNamesMap__()
{
  void *v0; // rcx
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rdx

  v0 = (void *)qword_180353298;
  if ( qword_180353298 )
  {
    v1 = (*((_QWORD *)&xmmword_1803532A0 + 1) - qword_180353298) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v1 >= 0x1000 )
    {
      v0 = *(void **)(qword_180353298 - 8);
      v2 = v1 + 39;
      if ( (unsigned __int64)(qword_180353298 - (_QWORD)v0 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v0, v2);
        __debugbreak();
      }
    }
    operator delete(v0);
    qword_180353298 = 0LL;
    xmmword_1803532A0 = 0LL;
  }
  std::list<std::pair<std::wstring const,std::wstring>>::~list<std::pair<std::wstring const,std::wstring>>((void **)&qword_180353288);
}
