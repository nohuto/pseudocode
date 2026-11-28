/*
 * XREFs of ?GetSubjectName@CTrustedCertificate@@UEAAJPEAPEAG@Z @ 0x1801EC8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18005BBF8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     WPP_SF_ @ 0x1801C3EE4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801C3F10 (WPP_SF_d.c)
 */

__int64 __fastcall CTrustedCertificate::GetSubjectName(CTrustedCertificate *this, unsigned __int16 **a2)
{
  unsigned int v4; // ebx
  IMalloc *v5; // rcx
  __int64 v6; // rcx
  int v7; // eax

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x17u, &WPP_3e0754a80496340034a52e61f302c335_Traceguids);
  }
  v4 = 0;
  *a2 = 0LL;
  v5 = (IMalloc *)*((_QWORD *)this + 9);
  if ( v5 )
  {
    v7 = CoAllocString(v5, a2);
    v4 = v7;
    if ( v7 < 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        return v4;
      if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
        goto LABEL_16;
      WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x19u, &WPP_3e0754a80496340034a52e61f302c335_Traceguids, v7);
    }
    goto LABEL_15;
  }
  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v4;
  if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 4u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x18u, &WPP_3e0754a80496340034a52e61f302c335_Traceguids);
LABEL_15:
    v6 = WPP_GLOBAL_Control;
  }
LABEL_16:
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && *(_BYTE *)(v6 + 25) >= 5u && (*(_DWORD *)(v6 + 28) & 0x20000) != 0 )
    WPP_SF_(*(_QWORD *)(v6 + 16), 0x1Au, &WPP_3e0754a80496340034a52e61f302c335_Traceguids);
  return v4;
}
