/*
 * XREFs of ?_PublishMessageAsync@CWSDPublisher@@AAEJABU_GUID@@PAUIObjectCollection@@@Z @ 0x69B8FCA0
 * Callers:
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectCollection@@@Z @ 0x69B90B16 (-_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectColle.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ??_GCPublishMessageAsyncContext@@QAEPAXI@Z @ 0x69B891FA (--_GCPublishMessageAsyncContext@@QAEPAXI@Z.c)
 *     ?Initialize@CPublishMessageAsyncContext@@QAEJABU_GUID@@PAUIObjectCollection@@PBG@Z @ 0x69B8BA2A (-Initialize@CPublishMessageAsyncContext@@QAEJABU_GUID@@PAUIObjectCollection@@PBG@Z.c)
 */

int __thiscall CWSDPublisher::_PublishMessageAsync(
        CWSDPublisher *this,
        const struct _GUID *a2,
        struct IObjectCollection *a3)
{
  CWSDPublisher *v3; // esi
  char **v4; // eax
  char **v5; // ebx
  int v6; // esi
  unsigned int v7; // ecx
  signed int LastError; // eax
  bool v9; // sf
  _DWORD *v10; // eax
  int v11; // ecx

  v3 = this;
  v4 = (char **)operator new(0x18u);
  v5 = v4;
  if ( v4 )
  {
    *(GUID *)v4 = GUID_NULL;
    v3 = this;
    v4[4] = 0;
    v4[5] = 0;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v6 = CPublishMessageAsyncContext::Initialize(v5, a2, a3, *((const unsigned __int16 **)v3 + 271));
    if ( v6 < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
        goto LABEL_21;
      v11 = 158;
    }
    else
    {
      if ( SHQueueUserWorkItem(CWSDPublisher::_s_PublishMessageThreadProc, v5, 0, 0, 0, 0, 0) )
        return v6;
      LastError = GetLastError();
      v6 = LastError;
      v9 = LastError < 0;
      if ( LastError > 0 )
      {
        v6 = (unsigned __int16)LastError | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
        v6 = -2147467259;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
      {
LABEL_21:
        CPublishMessageAsyncContext::`scalar deleting destructor'((CPublishMessageAsyncContext *)v5, v7);
        return v6;
      }
      v11 = 157;
    }
    WPP_SF_d(v11, (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, v10[24], v10[25], v6);
    goto LABEL_21;
  }
  v6 = -2147024882;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    WPP_SF_d(
      159,
      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      14);
  return v6;
}
