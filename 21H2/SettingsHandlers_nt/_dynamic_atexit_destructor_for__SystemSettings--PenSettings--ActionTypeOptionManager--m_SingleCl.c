/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags__ @ 0x1802461F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void dynamic_atexit_destructor_for__SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags__()
{
  void *v0; // rcx
  unsigned __int64 v1; // rdx
  __int64 v2; // r8
  unsigned __int64 v3; // rdx

  v0 = (void *)SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags;
  if ( (_QWORD)SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags )
  {
    v1 = (qword_180347E10
        - SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v1 >= 0x1000 )
    {
      v2 = *(_QWORD *)(SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
                     - 8);
      v3 = v1 + 39;
      if ( (unsigned __int64)(SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
                            - v2
                            - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(
          SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags - v2,
          v3);
        __debugbreak();
        JUMPOUT(0x18024625ALL);
      }
      v0 = *(void **)(SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags - 8);
    }
    operator delete(v0);
    qword_180347E10 = 0LL;
    SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags = 0LL;
  }
}
