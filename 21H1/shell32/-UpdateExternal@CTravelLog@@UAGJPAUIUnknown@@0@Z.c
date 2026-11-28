/*
 * XREFs of ?UpdateExternal@CTravelLog@@UAGJPAUIUnknown@@0@Z @ 0x69B86760
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateExternal@CTravelEntry@@QAEJPAUIUnknown@@0@Z @ 0x69B86669 (-UpdateExternal@CTravelEntry@@QAEJPAUIUnknown@@0@Z.c)
 */

HRESULT __stdcall CTravelLog::UpdateExternal(CTravelLog *this, struct IUnknown *a2, struct IUnknown *a3)
{
  WCHAR *v3; // ecx

  v3 = (WCHAR *)*((_DWORD *)this + 7);
  if ( v3 )
    return CTravelEntry::UpdateExternal(v3, a2, a3);
  v3 = (WCHAR *)*((_DWORD *)this + 6);
  if ( v3 )
    return CTravelEntry::UpdateExternal(v3, a2, a3);
  else
    return -2147467259;
}
