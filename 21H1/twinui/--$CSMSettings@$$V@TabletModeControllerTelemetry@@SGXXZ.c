/*
 * XREFs of ??$CSMSettings@$$V@TabletModeControllerTelemetry@@SGXXZ @ 0x1014F307
 * Callers:
 *     ?OnMessage@TabletModeController@@UAGJIIJ@Z @ 0x100CAF80 (-OnMessage@TabletModeController@@UAGJIIJ@Z.c)
 * Callees:
 *     ?IsEnabled@TabletModeControllerTelemetry@@SG_NE_K@Z @ 0x100CB248 (-IsEnabled@TabletModeControllerTelemetry@@SG_NE_K@Z.c)
 *     ?Instance@TabletModeControllerTelemetry@@KGPAV1@XZ @ 0x100CF3EB (-Instance@TabletModeControllerTelemetry@@KGPAV1@XZ.c)
 *     ?CSMSettings_@TabletModeControllerTelemetry@@QAEXXZ @ 0x1014FBA4 (-CSMSettings_@TabletModeControllerTelemetry@@QAEXXZ.c)
 */

void __thiscall TabletModeControllerTelemetry::CSMSettings<>(void *this)
{
  TabletModeControllerTelemetry *v1; // ecx
  unsigned __int64 v2; // [esp-4h] [ebp-8h]

  LODWORD(v2) = this;
  if ( TabletModeControllerTelemetry::IsEnabled((unsigned __int8)this, v2) )
  {
    TabletModeControllerTelemetry::Instance();
    TabletModeControllerTelemetry::CSMSettings_(v1);
  }
}
