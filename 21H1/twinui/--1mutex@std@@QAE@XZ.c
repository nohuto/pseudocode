/*
 * XREFs of ??1mutex@std@@QAE@XZ @ 0x10267445
 * Callers:
 *     ??0StringFeedbackEngineExternal@@QAE@PAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Z @ 0x1013DE79 (--0StringFeedbackEngineExternal@@QAE@PAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@W.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall std::mutex::~mutex(LPCRITICAL_SECTION *this)
{
  LPCRITICAL_SECTION v2; // edi

  if ( this )
  {
    v2 = *this;
    if ( *this )
    {
      DeleteCriticalSection(*this);
      _free(v2);
      *this = 0;
    }
  }
}
