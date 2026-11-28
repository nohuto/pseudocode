/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags__ @ 0x180244C10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void dynamic_atexit_destructor_for__SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags__()
{
  void *v0; // rcx
  unsigned __int64 v1; // rdx
  __int64 v2; // r8
  unsigned __int64 v3; // rdx

  v0 = (void *)SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags;
  if ( (_QWORD)SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags )
  {
    v1 = (qword_180345E40 - SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v1 >= 0x1000 )
    {
      v2 = *(_QWORD *)(SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags - 8);
      v3 = v1 + 39;
      if ( (unsigned __int64)(SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags
                            - v2
                            - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(
          SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags - v2,
          v3);
        __debugbreak();
        JUMPOUT(0x180244C7ALL);
      }
      v0 = *(void **)(SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags - 8);
    }
    operator delete(v0);
    qword_180345E40 = 0LL;
    SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags = 0LL;
  }
}
