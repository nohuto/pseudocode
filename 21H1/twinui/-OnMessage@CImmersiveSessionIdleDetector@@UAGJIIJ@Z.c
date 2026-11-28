/*
 * XREFs of ?OnMessage@CImmersiveSessionIdleDetector@@UAGJIIJ@Z @ 0x100CADA0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z @ 0x100CA1C0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z @ 0x100CA6F0 (-OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AAEJXZ @ 0x100CB173 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AAEJXZ.c)
 *     ?IsSessionConnected@@YG_NXZ @ 0x10105903 (-IsSessionConnected@@YG_NXZ.c)
 *     ??$OutOfOrderSessionNotificationsDetected@AA_N@WindowMessageServiceTelemetry@@SGXAA_N@Z @ 0x103BC825 (--$OutOfOrderSessionNotificationsDetected@AA_N@WindowMessageServiceTelemetry@@SGXAA_N@Z.c)
 */

int __stdcall CImmersiveSessionIdleDetector::OnMessage(
        CImmersiveSessionIdleDetector *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  CImmersiveSessionIdleDetector *v5; // ecx
  CImmersiveSessionIdleDetector *v6; // ecx
  char v7; // bl
  CImmersiveSessionIdleDetector *v8; // esi
  int v9; // eax
  const struct _GUID *v10; // [esp+0h] [ebp-8h]
  const struct _GUID *v11; // [esp+4h] [ebp-4h]

  if ( a2 != 536 )
  {
    if ( a2 != 689 )
      return 0;
    v7 = 0;
    if ( a3 == 1 )
    {
      v8 = this;
      *((_DWORD *)this + 5) |= 1u;
    }
    else if ( a3 == 2 )
    {
      v8 = this;
      *((_DWORD *)this + 5) &= ~1u;
    }
    else if ( a3 == 3 )
    {
      v8 = this;
      *((_DWORD *)this + 5) |= 2u;
    }
    else
    {
      if ( a3 != 4 )
      {
        if ( a3 == 7 )
        {
          v8 = this;
          *((_BYTE *)this + 14) = 1;
        }
        else
        {
          if ( a3 != 8 )
            return 0;
          v8 = this;
          *((_BYTE *)this + 14) = 0;
        }
        goto LABEL_19;
      }
      v8 = this;
      *((_DWORD *)this + 5) &= ~2u;
    }
    v7 = 1;
LABEL_19:
    v9 = *((_DWORD *)v8 + 5);
    if ( (v9 & 3) != 0 )
    {
      v9 &= ~4u;
      *((_DWORD *)v8 + 5) = v9;
    }
    if ( (v9 & 3) == 3 )
      WindowMessageServiceTelemetry::OutOfOrderSessionNotificationsDetected<bool &>((char *)v8 + 17);
    if ( v7 )
      *((_BYTE *)v8 + 15) = !IsSessionConnected();
    v6 = (CImmersiveSessionIdleDetector *)((char *)v8 - 48);
    goto LABEL_10;
  }
  if ( a3 == 4 )
  {
    v5 = this;
    *((_BYTE *)this + 13) = 1;
    goto LABEL_9;
  }
  if ( a3 == 18 )
  {
    v5 = this;
    *((_BYTE *)this + 13) = 0;
    goto LABEL_9;
  }
  if ( a3 == 32787 && a4 && IsEqualGUID(v10, v11) )
  {
    v5 = this;
    *((_BYTE *)this + 16) = *(_DWORD *)(a4 + 20) == 0;
LABEL_9:
    v6 = (CImmersiveSessionIdleDetector *)((char *)v5 - 48);
LABEL_10:
    CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(v6);
  }
  return 0;
}
